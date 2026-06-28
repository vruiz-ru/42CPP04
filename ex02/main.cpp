/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:29:03 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/28 16:12:20 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "AAnimal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"
#include <iostream>

int main()
{
    std::cout << "========== 1. ABSTRACT CLASS TEST ==========" << std::endl;
    
    // ====================================================================
    // AAnimal* meta = new AAnimal(); 
    // ====================================================================
    
    std::cout << "Attempting to instantiate an AAnimal is strictly forbidden now!" << std::endl;
    std::cout << "However, AAnimal POINTERS to derived classes still work perfectly:\n" << std::endl;

    const AAnimal* j = new Dog();
    const AAnimal* i = new Cat();

    std::cout << "\n[Testing Sounds]" << std::endl;
    std::cout << "Dog pointer says: ";
    j->makeSound();
    
    std::cout << "Cat pointer says: ";
    i->makeSound();

    std::cout << "\n[Cleaning up]" << std::endl;
    delete j;
    delete i;

    std::cout << "\n\n========== 2. ARRAY OF AANIMALS TEST ==========" << std::endl;
    const int arraySize = 4;
    AAnimal* animals[arraySize];

    std::cout << "\n[Filling the array...]" << std::endl;
    for (int idx = 0; idx < arraySize; idx++) {
        if (idx < arraySize / 2) {
            animals[idx] = new Dog();
        } else {
            animals[idx] = new Cat();
        }
    }

    std::cout << "\n[Destroying the array...]" << std::endl;
    for (int idx = 0; idx < arraySize; idx++) {
        delete animals[idx];
    }

    std::cout << "\n========== END OF PROGRAM ==========" << std::endl;
    return 0;
}