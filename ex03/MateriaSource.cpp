/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 14:26:19 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/27 18:37:25 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include "MateriaSource.hpp"
#include <iostream>

MateriaSource::MateriaSource(void)
{
	std::cout << "[MateriaSource] Default constructor called" << std::endl;
	for (int i = 0; i < 4; i++)
		this->_templates[i] = NULL;
}

MateriaSource::MateriaSource(const MateriaSource &other)
{
	std::cout << "[MateriaSource] Copy constructor called" << std::endl;
	for (int i = 0; i < 4; i++)
	{
		if (other._templates[i] != NULL)
			this->_templates[i] = other._templates[i]->clone();
		else
			this->_templates[i] = NULL;
	}
}

MateriaSource &MateriaSource::operator=(const MateriaSource &other)
{
	std::cout << "[MateriaSource] Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		for (int i = 0; i < 4; i++)
		{
			if (this->_templates[i] != NULL)
			{
				delete this->_templates[i];
				this->_templates[i] = NULL;
			}
		}
		for (int i = 0; i < 4; i++)
		{
			if (other._templates[i] != NULL)
				this->_templates[i] = other._templates[i]->clone();
		}
	}
	return (*this);
}

MateriaSource::~MateriaSource(void)
{
	std::cout << "[MateriaSource] Destructor called" << std::endl;
	for (int i = 0; i < 4; i++)
	{
		if (this->_templates[i] != NULL)
			delete this->_templates[i];
	}
}

void MateriaSource::learnMateria(AMateria *m)
{
	if (m == NULL)
		return ;
		
	for (int i = 0; i < 4; i++)
	{
		if (this->_templates[i] == NULL)
		{
			this->_templates[i] = m; // Adquisición directa del molde
			return ;                
		}
	}
	// Protección: si la fábrica está llena, libera el objeto entrante para evitar leaks en el main
	delete m; 
}

AMateria *MateriaSource::createMateria(std::string const &type)
{
	for (int i = 0; i < 4; i++)
	{
		if (this->_templates[i] != NULL && this->_templates[i]->getType() == type)
			return (this->_templates[i]->clone()); // Devuelve una copia exacta al exterior
	}
	return (NULL);
}