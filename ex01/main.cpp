/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:29:03 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/20 22:55:58 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"
#include <iostream>

int main()
{
    // ========================================================================
    // 1. PRUEBA BÁSICA DEL SUBJECT
    // ========================================================================
    std::cout << "========== 1. SUBJECT BASIC TEST ==========" << std::endl;
    const Animal* j = new Dog();
    const Animal* i = new Cat();
    
    std::cout << "\n[Deleting basic animals]" << std::endl;
    delete j; // should not create a leak
    delete i;

    // ========================================================================
    // 2. PRUEBA DE ESTRÉS: EL ARRAY DE ANIMALES
    // ========================================================================
    std::cout << "\n\n========== 2. ARRAY OF ANIMALS TEST ==========" << std::endl;
    const int arraySize = 4; // Usamos 4 para no saturar la terminal
    Animal* animals[arraySize];

    std::cout << "\n[Filling the array...]" << std::endl;
    for (int idx = 0; idx < arraySize; idx++) {
        if (idx < arraySize / 2) {
            std::cout << "--- Creating Dog " << idx << " ---" << std::endl;
            animals[idx] = new Dog();
        } else {
            std::cout << "--- Creating Cat " << idx << " ---" << std::endl;
            animals[idx] = new Cat();
        }
    }

    std::cout << "\n[Destroying the array...]" << std::endl;
    for (int idx = 0; idx < arraySize; idx++) {
        std::cout << "--- Deleting Animal " << idx << " ---" << std::endl;
        delete animals[idx];
    }

    // ========================================================================
    // 3. PRUEBA CRÍTICA: DEEP COPY (COPIA PROFUNDA)
    // ========================================================================
    std::cout << "\n\n========== 3. DEEP COPY TEST ==========" << std::endl;
    
    std::cout << "\n[Creando el Perro Original y modificando su cerebro]" << std::endl;
    Dog originalDog;
    originalDog.getBrain()->setIdea(0, "Quiero morder ese hueso.");
    originalDog.getBrain()->setIdea(1, "Tengo que ladrarle al cartero.");

    std::cout << "\n[Creando un Perro Copia usando el Constructor de Copia]" << std::endl;
    Dog copyDog(originalDog);

    std::cout << "\n[Comparando Ideas Iniciales]" << std::endl;
    std::cout << "Idea 0 (Original): " << originalDog.getBrain()->getIdea(0) << std::endl;
    std::cout << "Idea 0 (Copia)   : " << copyDog.getBrain()->getIdea(0) << std::endl;

    std::cout << "\n[Modificando la idea del Perro Original]" << std::endl;
    originalDog.getBrain()->setIdea(0, "Mejor me voy a dormir al sofá.");

    std::cout << "\n[Comparando Ideas tras la modificación]" << std::endl;
    std::cout << "Idea 0 (Original): " << originalDog.getBrain()->getIdea(0) << std::endl;
    std::cout << "Idea 0 (Copia)   : " << copyDog.getBrain()->getIdea(0) << "  <-- ¡Debe mantenerse intacta!" << std::endl;

    std::cout << "\n[Prueba del Operador de Asignación]" << std::endl;
    Dog assignedDog;
    assignedDog = originalDog; // Asignación de un perro que ya existía
    std::cout << "Idea 0 (Asignado): " << assignedDog.getBrain()->getIdea(0) << std::endl;

    std::cout << "\n========== END OF PROGRAM (Stack Unwinding) ==========" << std::endl;
    // Al salir, se destruirán solos assignedDog, copyDog y originalDog.
    return 0;
}