/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 22:29:29 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/28 16:08:58 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"
#include <iostream>

Brain::Brain()
{
	std::cout << "[Brain] Default constructor called" << std::endl;
	for (int i = 0; i < 100; i++)
	{
		this->ideas[i] = "Empty thought";
	}
}

Brain::Brain(const Brain &other)
{
	std::cout << "[Brain] Copy constructor called" << std::endl;
	for (int i = 0; i < 100; i++)
	{
		this->ideas[i] = other.ideas[i];
	}
}

Brain &Brain::operator=(const Brain &other)
{
	std::cout << "[Brain] Assignment operator called" << std::endl;
	if (this != &other)
	{
		for (int i = 0; i < 100; i++)
		{
			this->ideas[i] = other.ideas[i];
		}
	}
	return (*this);
}


Brain::~Brain()
{
	std::cout << "[Brain] Destructor called" << std::endl;
}

const std::string &Brain::getIdea(int index) const
{
	if (index >= 0 && index < 100)
		return (this->ideas[index]);

	static const std::string empty = "";
	return (empty);
}

void Brain::setIdea(int index, const std::string &idea)
{
	if (index >= 0 && index < 100)
		this->ideas[index] = idea;
}