/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 14:33:50 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/27 18:38:14 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include "AMateria.hpp"
#include "Character.hpp"
#include "Cure.hpp"
#include "ICharacter.hpp"
#include "IMateriaSource.hpp"
#include "Ice.hpp"
#include "MateriaSource.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "\n==========================================================" << std::endl;
	std::cout << "                 1. SUBJECT MANDATORY TESTS                 " << std::endl;
	std::cout << "==========================================================\n" << std::endl;

	IMateriaSource *src = new MateriaSource();
	src->learnMateria(new Ice());
	src->learnMateria(new Cure());

	ICharacter *me = new Character("me");

	AMateria *tmp;
	tmp = src->createMateria("ice");
	me->equip(tmp);
	tmp = src->createMateria("cure");
	me->equip(tmp);

	ICharacter *bob = new Character("bob");

	me->use(0, *bob);
	me->use(1, *bob);

	delete bob;
	delete me;
	delete src;

	std::cout << "\n==========================================================" << std::endl;
	std::cout << "                   2. EXTRA STRESS TESTS                    " << std::endl;
	std::cout << "==========================================================\n" << std::endl;

	std::cout << "--- A. Test MateriaSource (Unknown Types & Full Storage) ---" << std::endl;
	IMateriaSource *extraSrc = new MateriaSource();
	extraSrc->learnMateria(new Ice());
	extraSrc->learnMateria(new Cure());
	extraSrc->learnMateria(new Ice());
	extraSrc->learnMateria(new Cure());

	std::cout << "Attempting to learn a 5th Materia (should be deleted internally):" << std::endl;
	extraSrc->learnMateria(new Ice());

	std::cout << "Attempting to create an unknown materia ('fire'):" << std::endl;
	AMateria *unknown = extraSrc->createMateria("fire");
	if (unknown == NULL)
		std::cout << "Result: Successfully returned NULL for unknown materia." << std::endl;

	std::cout << "\n--- B. Test Character (Inventory Full & Unequip Leaks) ---" << std::endl;
	Character *cloud = new Character("Cloud");

	std::cout << "Equipping 4 materias (filling inventory):" << std::endl;
	cloud->equip(extraSrc->createMateria("ice"));
	cloud->equip(extraSrc->createMateria("cure"));
	cloud->equip(extraSrc->createMateria("ice"));
	cloud->equip(extraSrc->createMateria("cure"));

	std::cout << "Attempting to equip a 5th materia (should go to trash internally):" << std::endl;
	cloud->equip(extraSrc->createMateria("ice"));

	std::cout << "Unequipping slot 0 and 1 (should go to internal trash):" << std::endl;
	cloud->unequip(0);
	cloud->unequip(1);

	std::cout << "Using slots to verify 0 and 1 are empty, and 2 and 3 work:" << std::endl;
	Character sephiroth("Sephiroth");
	cloud->use(0, sephiroth); 
	cloud->use(1, sephiroth); 
	cloud->use(2, sephiroth); 
	cloud->use(3, sephiroth); 

	std::cout << "\n--- C. Test Deep Copy (Character) ---" << std::endl;
	std::cout << "Cloning Cloud to a new Character 'CloneCloud'..." << std::endl;
	Character *cloneCloud = new Character(*cloud);

	std::cout << "Original Cloud uses slot 2:" << std::endl;
	cloud->use(2, sephiroth);
	std::cout << "Clone Cloud uses slot 2:" << std::endl;
	cloneCloud->use(2, sephiroth);

	std::cout << "Unequipping slot 2 from original Cloud..." << std::endl;
	cloud->unequip(2);

	std::cout << "Original Cloud uses slot 2: (Should do nothing)" << std::endl;
	cloud->use(2, sephiroth);
	std::cout << "Clone Cloud uses slot 2: (Should still work, demonstrating deep copy)" << std::endl;
	cloneCloud->use(2, sephiroth);

	std::cout << "\n--- Cleaning up Extra Tests ---" << std::endl;
	delete cloud;
	delete cloneCloud;
	delete extraSrc;
	
	std::cout << "\n[All tests completed. Run with Valgrind to ensure 0 leaks!]" << std::endl;
	return (0);
}