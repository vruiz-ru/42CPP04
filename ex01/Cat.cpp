/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:30:59 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/20 22:45:16 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include <iostream>

// Constructor por defecto
Cat::Cat(void)
{
	this->type = "Cat";
	std::cout << "[Cat] Default constructor called" << std::endl;
	this->brain = new Brain();
}

// Constructor de copia
Cat::Cat(const Cat &other) : Animal(other)
{
	std::cout << "[Cat] Copy constructor called" << std::endl;
	// CRÍTICO: No hacemos "this->brain = other.brain;" (eso sería Shallow Copy).
    // Usamos 'new' para crear un cerebro nuevo en una dirección de memoria distinta,
    // y le pasamos el contenido del cerebro original desreferenciando el puntero (*).
    // Esto invoca automáticamente al Constructor de Copia de la clase Brain.
    this->brain = new Brain(*(other.brain));
}

// Operador de asignación
Cat &Cat::operator=(const Cat &other)
{
	std::cout << "[Cat] Assignment operator called" << std::endl;
	if (this != &other)
	{
		// 1. Delegamos al padre la copia de sus atributos (el type)
        Animal::operator=(other); 
        
        // 2. Deep copy del cerebro.
        // Como este gato YA nació y YA tiene un cerebro reservado con 'new',
        // no necesitamos borrarlo y crear otro. Simplemente desreferenciamos
        // ambos punteros y usamos el operador de asignación de Brain 
        // para sobrescribir los 100 strings internamente.
        *(this->brain) = *(other.brain);	
	}
	return (*this);
}

// Destructor
Cat::~Cat(void)
{
	std::cout << "[Cat] Destructor called" << std::endl;
	// Responsabilidad absoluta: liberamos la memoria que pedimos en el constructor
    delete this->brain;
}

// Sobrescritura de la función virtual
void Cat::makeSound(void) const
{
	std::cout << "Miau miau!" << std::endl;
}

Brain* Cat::getBrain(void) const
{
	return this->brain;
}