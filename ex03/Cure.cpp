/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 13:43:41 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/29 13:49:21 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include "Cure.hpp"
#include "ICharacter.hpp"
#include <iostream>

Cure::Cure(void) : AMateria("cure")
{
	std::cout << "[Cure] Default constructor called" << std::endl;
}

Cure::Cure(const Cure &other) : AMateria(other)
{
	std::cout << "[Cure] Copy constructor called" << std::endl;
}

Cure &Cure::operator=(const Cure &other)
{
	std::cout << "[Cure] Copy assignment operator called" << std::endl;
	if (this != &other)
		AMateria::operator=(other);
	return (*this);
}

Cure::~Cure(void)
{
	std::cout << "[Cure] Destructor called" << std::endl;
}

AMateria *Cure::clone() const
{
	return (new Cure(*this));
}

void Cure::use(ICharacter &target)
{
	std::cout << "\n\033[1;32m* heals " << target.getName() << "'s wounds *\033[0m\n" << std::endl;
}