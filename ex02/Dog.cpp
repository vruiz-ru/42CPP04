/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:31:06 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/28 16:11:26 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Dog.hpp"
#include <iostream>

Dog::Dog(void)
{
	this->type = "Dog";
	std::cout << "[Dog] Default constructor called" << std::endl;
	this->brain = new Brain();
}

Dog::Dog(const Dog &other) : AAnimal(other)
{
	std::cout << "[Dog] Copy constructor called" << std::endl;
	this->brain = new Brain(*(other.brain));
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

void Dog::setIdea(int index, std::string const &idea)
{
	this->brain->setIdea(index, idea);
}

std::string const &Dog::getIdea(int index) const
{
	return (this->brain->getIdea(index));
}