/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:31:06 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/20 21:30:26 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include <iostream>

// Constructor por defecto
Dog::Dog(void)
{
	this->type = "Dog";
	std::cout << "[Dog] Default constructor called" << std::endl;
}

// Constructor de copia (llamando al de la clase base)
Dog::Dog(const Dog &other) : Animal(other)
{
	std::cout << "[Dog] Copy constructor called" << std::endl;
}

// Operador de asignación
Dog &Dog::operator=(const Dog &other)
{
	std::cout << "[Dog] Assignment operator called" << std::endl;
	if (this != &other)
	{
		Animal::operator=(other); // Copiamos la parte base
		// Si Dog tuviera atributos propios, los copiaríamos aquí
	}
	return (*this);
}

// Destructor
Dog::~Dog(void)
{
	std::cout << "[Dog] Destructor called" << std::endl;
}

// Sobrescritura de la función virtual
void Dog::makeSound(void) const
{
	std::cout << "Guau! Guau!" << std::endl;
}