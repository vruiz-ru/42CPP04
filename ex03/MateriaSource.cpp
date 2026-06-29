/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.cpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 14:26:19 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/29 13:59:59 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include "MateriaSource.hpp"
#include <iostream>

MateriaSource::MateriaSource(void)
{
	std::cout << "[MateriaSource] Default constructor called" << std::endl;
	for (int i = 0; i < 4; i++)
		_templates[i] = NULL;
}

MateriaSource::MateriaSource(const MateriaSource &other)
{
	std::cout << "[MateriaSource] Copy constructor called" << std::endl;
	for (int i = 0; i < 4; i++)
	{
		if (other._templates[i] != NULL)
			_templates[i] = other._templates[i]->clone();
		else
			_templates[i] = NULL;
	}
}

MateriaSource &MateriaSource::operator=(const MateriaSource &other)
{
	std::cout << "[MateriaSource] Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		for (int i = 0; i < 4; i++)
		{
			if (_templates[i] != NULL)
			{
				delete _templates[i];
				_templates[i] = NULL;
			}
		}
		for (int i = 0; i < 4; i++)
		{
			if (other._templates[i] != NULL)
				_templates[i] = other._templates[i]->clone();
		}
	}
	return (*this);
}

MateriaSource::~MateriaSource(void)
{
	std::cout << "[MateriaSource] Destructor called" << std::endl;
	for (int i = 0; i < 4; i++)
	{
		if (_templates[i] != NULL)
			delete _templates[i];
	}
}

void MateriaSource::learnMateria(AMateria *m)
{
	if (m == NULL)
		return ;
		
	for (int i = 0; i < 4; i++)
	{
		if (_templates[i] == NULL)
		{
			_templates[i] = m;
			std::cout << "\033[33mMateriaSource learned [" << m->getType() << "]\033[0m" << std::endl;
			return ;                
		}
	}
	delete m; 
}

AMateria *MateriaSource::createMateria(std::string const &type)
{
	for (int i = 0; i < 4; i++)
	{
		if (_templates[i] != NULL && _templates[i]->getType() == type)
			return (_templates[i]->clone());
	}
	std::cout << "\033[33mMateriaSource: unknown type [" << type << "]\033[0m" << std::endl;
	return (NULL);
}