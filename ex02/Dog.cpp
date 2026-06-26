/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:31:06 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/26 22:00:23 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include <iostream>

Dog::Dog(void) : AAnimal(), brain(new Brain())
{
	this->type = "Dog";
	std::cout << "[Dog] Default constructor called" << std::endl;
}

Dog::Dog(const Dog &other) : AAnimal(other), brain(new Brain(*(other.brain)))
{
	std::cout << "[Dog] Copy constructor called" << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
	std::cout << "[Dog] Assignment operator called" << std::endl;
	if (this != &other)
	{
		AAnimal::operator=(other);
		*(this->brain) = *(other.brain);
	}
	return (*this);
}

Dog::~Dog(void)
{
	std::cout << "[Dog] Destructor called" << std::endl;
	delete this->brain;	
}

void Dog::makeSound(void) const
{
	std::cout << "Guau! Guau!" << std::endl;
}

Brain* Dog::getBrain(void) const
{
	return this->brain;
}