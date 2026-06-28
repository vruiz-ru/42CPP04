/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:30:59 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/28 16:10:15 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Cat.hpp"
#include <iostream>

Cat::Cat(void)
{
	this->type = "Cat";
	std::cout << "[Cat] Default constructor called" << std::endl;
	this->brain = new Brain();
}

Cat::Cat(const Cat &other) : AAnimal(other)
{
	std::cout << "[Cat] Copy constructor called" << std::endl;
	this->brain = new Brain(*(other.brain));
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

void Cat::setIdea(int index, std::string const &idea)
{
	this->brain->setIdea(index, idea);
}

std::string const &Cat::getIdea(int index) const
{
	return (this->brain->getIdea(index));
}