/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 13:42:22 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/27 18:31:38 by vruiz-ru         ###   ########.fr       */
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
		AMateria::operator=(other); // Llama al operador padre para mantener la coherencia
	return (*this);
}

Ice::~Ice(void)
{
	std::cout << "[Ice] Destructor called" << std::endl;
}

AMateria *Ice::clone() const
{
	return (new Ice(*this)); // Copia profunda mediante constructor de copia
}

void Ice::use(ICharacter &target)
{
	std::cout << "* shoots an ice bolt at " << target.getName() << " *" << std::endl;
}