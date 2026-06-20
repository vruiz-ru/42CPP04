/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:30:53 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/20 21:37:46 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include <iostream>

// Constructor por defecto
Animal::Animal(void) : type("Animal")
{
	std::cout << "[Animal] Default constructor called" << std::endl;
}

// Constructor de copia
Animal::Animal(const Animal &other) : type(other.type)
{
	std::cout << "[Animal] Copy constructor called" << std::endl;
}

// Operador de asignación
Animal &Animal::operator=(const Animal &other)
{
	std::cout << "[Animal] Assignment operator called" << std::endl;
	if (this != &other)
		this->type = other.type;
	return (*this);
}

// Destructor
Animal::~Animal(void)
{
	std::cout << "[Animal] Destructor called" << std::endl;
}

// Funciones miembro
void Animal::makeSound(void) const
{
	std::cout << "...Generic animal sound..." << std::endl;
}

std::string Animal::getType(void) const
{
	return (this->type);
}