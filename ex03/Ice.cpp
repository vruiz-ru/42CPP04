/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 13:42:22 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/29 13:49:07 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include "Ice.hpp"
#include "ICharacter.hpp"
#include <iostream>

Ice::Ice(void) : AMateria("ice")
{
	std::cout << "[Ice] Default constructor called" << std::endl;
}

Ice::Ice(const Ice &other) : AMateria(other)
{
	std::cout << "[Ice] Copy constructor called" << std::endl;
}

Ice &Ice::operator=(const Ice &other)
{
	std::cout << "[Ice] Copy assignment operator called" << std::endl;
	if (this != &other)
		AMateria::operator=(other);
	return (*this);
}

Ice::~Ice(void)
{
	std::cout << "[Ice] Destructor called" << std::endl;
}

AMateria *Ice::clone() const
{
	return (new Ice(*this));
}

void Ice::use(ICharacter &target)
{
	std::cout << "\n\033[1;36m* shoots an ice bolt at " << target.getName() << " *\033[0m\n" << std::endl;
}