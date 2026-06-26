/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:30:59 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/26 21:58:38 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include <iostream>

Cat::Cat(void) : AAnimal(), brain(new Brain())
{
	this->type = "Cat";
	std::cout << "[Cat] Default constructor called" << std::endl;
}

Cat::Cat(const Cat &other) : AAnimal(other), brain(new Brain(*(other.brain)))
{
	std::cout << "[Cat] Copy constructor called" << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
	std::cout << "[Cat] Assignment operator called" << std::endl;
	if (this != &other)
	{
		AAnimal::operator=(other); 
		*(this->brain) = *(other.brain);	
	}
	return (*this);
}

Cat::~Cat(void)
{
	std::cout << "[Cat] Destructor called" << std::endl;
	delete this->brain;
}

void Cat::makeSound(void) const
{
	std::cout << "Miau miau!" << std::endl;
}

Brain* Cat::getBrain(void) const
{
	return this->brain;
}