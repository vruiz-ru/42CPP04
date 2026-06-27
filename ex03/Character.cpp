/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 13:53:20 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/27 18:34:34 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include "Character.hpp"
#include <iostream>

Character::Character(void) : _name("Nameless"), _trash(NULL)
{
	std::cout << "[Character] Default constructor called" << std::endl;
	for (int i = 0; i < 4; i++)
		this->_inventory[i] = NULL;
}

Character::Character(std::string name) : _name(name), _trash(NULL)
{
	std::cout << "[Character] Parameter constructor called" << std::endl;
	for (int i = 0; i < 4; i++)
		this->_inventory[i] = NULL;
}

// Constructor de copia con un único bucle de inicialización optimizada
Character::Character(const Character &other) : _name(other._name), _trash(NULL)
{
	std::cout << "[Character] Copy constructor called" << std::endl;
	for (int i = 0; i < 4; i++)
	{
		if (other._inventory[i] != NULL)
			this->_inventory[i] = other._inventory[i]->clone();
		else
			this->_inventory[i] = NULL;
	}
}

Character &Character::operator=(const Character &other)
{
	std::cout << "[Character] Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->_name = other._name;
		// 1. Limpieza estricta del inventario actual
		for (int i = 0; i < 4; i++)
		{
			if (this->_inventory[i] != NULL)
			{
				delete this->_inventory[i];
				this->_inventory[i] = NULL;
			}
		}
		// 2. Clonación profunda de los elementos del otro personaje
		for (int i = 0; i < 4; i++)
		{
			if (other._inventory[i] != NULL)
				this->_inventory[i] = other._inventory[i]->clone();
		}
	}
	return (*this);
}

Character::~Character(void)
{
	std::cout << "[Character] Destructor called" << std::endl;
	// 1. Destrucción del cinturón
	for (int i = 0; i < 4; i++)
	{
		if (this->_inventory[i] != NULL)
			delete this->_inventory[i];
	}
	
	// 2. Destrucción en cascada del basurero local (Cero dependencias externas)
	TrashNode *current = this->_trash;
	TrashNode *next;

	while (current != NULL)
	{
		next = current->next;
		delete current->item; // Borra la Materia tirada
		delete current;       // Borra el contenedor estructural
		current = next;
	}
}

std::string const &Character::getName() const
{
	return (this->_name);
}

void Character::equip(AMateria *m)
{
	if (m == NULL)
		return ;
		
	for (int i = 0; i < 4; i++)
	{
		if (this->_inventory[i] == NULL)
		{
			this->_inventory[i] = m;
			std::cout << _name << " equipped " << m->getType() << " in slot " << i << std::endl;
			return ; 
		}
	}
	// Salvaguarda: si viene una materia anónima del main con el inventario lleno, se almacena en la basura para evitar fugas
	std::cout << _name << "'s inventory is full, throwing " << m->getType() << " to the trash." << std::endl;
	dropToTrash(m);
}

void Character::unequip(int idx)
{
	// Cambiamos de sitio el puntero sin destruirlo aquí, cumpliendo con la prohibición del subject
	if (idx >= 0 && idx < 4 && this->_inventory[idx] != NULL)
	{
		dropToTrash(this->_inventory[idx]);
		std::cout << _name << " unequipped " << _inventory[idx]->getType() << " from slot " << idx << std::endl;
		this->_inventory[idx] = NULL;
	}
}

void Character::use(int idx, ICharacter &target)
{
	if (idx >= 0 && idx < 4 && this->_inventory[idx] != NULL)
		this->_inventory[idx]->use(target);
}

void Character::dropToTrash(AMateria *m)
{
	TrashNode *newNode = new TrashNode();
	newNode->item = m;
	newNode->next = this->_trash;
	this->_trash = newNode;
}