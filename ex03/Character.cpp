/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 13:53:20 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/29 14:04:41 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include "Character.hpp"
#include <iostream>

Character::Character(void) : _name("Nameless"), _trash(NULL)
{
	std::cout << "[Character] Default constructor called" << std::endl;
	for (int i = 0; i < 4; i++)
		_inventory[i] = NULL;
}

Character::Character(std::string name) : _name(name), _trash(NULL)
{
	std::cout << "[Character] Parameter constructor called" << std::endl;
	for (int i = 0; i < 4; i++)
		_inventory[i] = NULL;
}

Character::Character(const Character &other) : _name(other._name), _trash(NULL)
{
	std::cout << "[Character] Copy constructor called" << std::endl;
	for (int i = 0; i < 4; i++)
	{
		if (other._inventory[i] != NULL)
			_inventory[i] = other._inventory[i]->clone();
		else
			_inventory[i] = NULL;
	}
}

Character &Character::operator=(const Character &other)
{
	std::cout << "[Character] Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		_name = other._name;
		for (int i = 0; i < 4; i++)
		{
			if (_inventory[i] != NULL)
			{
				delete _inventory[i];
				_inventory[i] = NULL;
			}
		}

		emptyTrash();

		for (int i = 0; i < 4; i++)
		{
			if (other._inventory[i] != NULL)
				_inventory[i] = other._inventory[i]->clone();
		}
	}
	return (*this);
}

Character::~Character(void)
{
	std::cout << "[Character] Destructor called" << std::endl;
	for (int i = 0; i < 4; i++)
	{
		if (_inventory[i] != NULL)
			delete _inventory[i];
	}

	emptyTrash();
}

std::string const &Character::getName() const
{
	return (_name);
}

void Character::equip(AMateria *m)
{
	if (m == NULL)
		return ;
		
	for (int i = 0; i < 4; i++)
	{
		if (_inventory[i] == m)
			return ; 
	}
	
	for (int i = 0; i < 4; i++)
	{
		if (_inventory[i] == NULL)
		{
			_inventory[i] = m;
			std::cout << "\033[33m" << _name << " equipped " << m->getType() << " in slot " << i << "\033[0m" << std::endl;
			return;
		}
	}
	
	std::cout << "\033[33m" << _name << "'s inventory is full, throwing " << m->getType() << " to the trash.\033[0m" << std::endl;
	dropToTrash(m);
}

void Character::unequip(int idx)
{

	if (idx >= 0 && idx < 4 && this->_inventory[idx] != NULL)
	{
		dropToTrash(_inventory[idx]);
		std::cout << "\033[33m" << _name << " unequipped " << _inventory[idx]->getType() << " from slot " << idx << "\033[0m" << std::endl;
		_inventory[idx] = NULL;
	}
}

void Character::use(int idx, ICharacter &target)
{
	if (idx >= 0 && idx < 4 && this->_inventory[idx] != NULL)
		_inventory[idx]->use(target);
}

void Character::dropToTrash(AMateria *m)
{
	TrashNode *newNode = new TrashNode();
	newNode->item = m;
	newNode->next = _trash;
	_trash = newNode;
}

void Character::emptyTrash(void)
{
	TrashNode *current = _trash;
	TrashNode *next;

	while (current != NULL)
	{
		next = current->next;
		delete current->item;
		delete current;
		current = next;
	}
	_trash = NULL;
}