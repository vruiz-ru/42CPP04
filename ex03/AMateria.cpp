/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 13:22:18 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/27 18:30:37 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include "AMateria.hpp"
#include "ICharacter.hpp"
#include <iostream>

AMateria::AMateria(void) : _type("unknown")
{
	std::cout << "[AMateria] Default constructor called" << std::endl;
}

AMateria::AMateria(std::string const &type) : _type(type)
{
	std::cout << "[AMateria] Parameter constructor called" << std::endl;
}

AMateria::AMateria(const AMateria &other) : _type(other._type)
{
	std::cout << "[AMateria] Copy constructor called" << std::endl;
}

// REGLA DEL TIPO INMUTABLE: El subject prohíbe explícitamente copiar el tipo aquí
AMateria &AMateria::operator=(const AMateria &other)
{
	std::cout << "[AMateria] Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		(void)other; 
	}
	return (*this);
}

AMateria::~AMateria(void)
{
	std::cout << "[AMateria] Destructor called" << std::endl;
}

std::string const &AMateria::getType(void) const
{
	return (this->_type);
}

void AMateria::use(ICharacter &target)
{
	std::cout << "* uses an unknown materia on " << target.getName() << " *" << std::endl;
}