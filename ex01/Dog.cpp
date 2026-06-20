/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:31:06 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/20 22:48:26 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include <iostream>

// Constructor por defecto
Dog::Dog(void)
{
	this->type = "Dog";
	std::cout << "[Dog] Default constructor called" << std::endl;
	this->brain = new Brain();
}

// Constructor de copia (llamando al de la clase base)
Dog::Dog(const Dog &other) : Animal(other)
{
	std::cout << "[Dog] Copy constructor called" << std::endl;
	this->brain = new Brain(*(other.brain)); // Deep copy del Brain
}

// Operador de asignación
Dog &Dog::operator=(const Dog &other)
{
	std::cout << "[Dog] Assignment operator called" << std::endl;
	if (this != &other)
	{
		Animal::operator=(other); // Copiamos la parte base
		*(this->brain) = *(other.brain); // Deep copy del Brain
	}
	return (*this);
}

// Destructor
Dog::~Dog(void)
{
	std::cout << "[Dog] Destructor called" << std::endl;
	delete this->brain;	
}

// Sobrescritura de la función virtual
void Dog::makeSound(void) const
{
	std::cout << "Guau! Guau!" << std::endl;
}

Brain* Dog::getBrain(void) const
{
	return this->brain;
}