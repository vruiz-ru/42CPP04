/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:30:59 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/20 21:29:55 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include <iostream>

// Constructor por defecto
Cat::Cat(void)
{
	this->type = "Cat";
	std::cout << "[Cat] Default constructor called" << std::endl;
}

// Constructor de copia
Cat::Cat(const Cat &other) : Animal(other)
{
	std::cout << "[Cat] Copy constructor called" << std::endl;
}

// Operador de asignación
Cat &Cat::operator=(const Cat &other)
{
	std::cout << "[Cat] Assignment operator called" << std::endl;
	if (this != &other)
	{
		Animal::operator=(other);
	}
	return (*this);
}

// Destructor
Cat::~Cat(void)
{
	std::cout << "[Cat] Destructor called" << std::endl;
}

// Sobrescritura de la función virtual
void Cat::makeSound(void) const
{
	std::cout << "Miau miau!" << std::endl;
}