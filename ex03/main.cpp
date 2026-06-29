/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 14:33:50 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/29 13:56:24 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

/******************************************************************************/
/* */
/* :::      ::::::::   */
/* main.cpp                                           :+:      :+:    :+:   */
/* +:+ +:+         +:+     */
/* By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/* +#+#+#+#+#+   +#+           */
/* Created: 2026/06/27 14:33:50 by vruiz-ru          #+#    #+#             */
/* Updated: 2026/06/29 14:00:00 by vruiz-ru         ###   ########.fr       */
/* */
/******************************************************************************/

#include "AMateria.hpp"
#include "Character.hpp"
#include "Cure.hpp"
#include "ICharacter.hpp"
#include "IMateriaSource.hpp"
#include "Ice.hpp"
#include "MateriaSource.hpp"
#include <iostream>

#define RESET   "\033[0m"
#define MAGENTA "\033[35m"

int main(void)
{
    std::cout << MAGENTA "\n==========================================================" RESET << std::endl;
    std::cout << MAGENTA "                 1. SUBJECT MANDATORY TESTS                 " RESET << std::endl;
    std::cout << MAGENTA "==========================================================\n" RESET << std::endl;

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

    std::cout << MAGENTA "\n==========================================================" RESET << std::endl;
    std::cout << MAGENTA "                   2. EXTRA STRESS TESTS                    " RESET << std::endl;
    std::cout << MAGENTA "==========================================================\n" RESET << std::endl;

    std::cout << MAGENTA "--- A. Test MateriaSource (Unknown Types & Full Storage) ---" RESET << std::endl;
    IMateriaSource *extraSrc = new MateriaSource();
    extraSrc->learnMateria(new Ice());
    extraSrc->learnMateria(new Cure());
    extraSrc->learnMateria(new Ice());
    extraSrc->learnMateria(new Cure());

    std::cout << MAGENTA "Attempting to learn a 5th Materia (should be deleted internally):" RESET << std::endl;
    extraSrc->learnMateria(new Ice());

    std::cout << MAGENTA "Attempting to create an unknown materia ('fire'):" RESET << std::endl;
    AMateria *unknown = extraSrc->createMateria("fire");
    if (unknown == NULL)
        std::cout << MAGENTA "Result: Successfully returned NULL for unknown materia." RESET << std::endl;

    std::cout << MAGENTA "\n--- B. Test Character (Inventory Full & Unequip Leaks) ---" RESET << std::endl;
    Character *mario = new Character("Super Mario");

    std::cout << MAGENTA "Equipping 4 materias (filling inventory):" RESET << std::endl;
    mario->equip(extraSrc->createMateria("ice"));
    mario->equip(extraSrc->createMateria("cure"));
    mario->equip(extraSrc->createMateria("ice"));
    mario->equip(extraSrc->createMateria("cure"));

    std::cout << MAGENTA "Attempting to equip a 5th materia (should go to trash internally):" RESET << std::endl;
    mario->equip(extraSrc->createMateria("ice"));

    std::cout << MAGENTA "Unequipping slot 0 and 1 (should go to internal trash):" RESET << std::endl;
    mario->unequip(0);
    mario->unequip(1);

    std::cout << MAGENTA "Using slots to verify 0 and 1 are empty, and 2 and 3 work:" RESET << std::endl;
    Character zelda("Zelda");
    mario->use(0, zelda); 
    mario->use(1, zelda); 
    mario->use(2, zelda); 
    mario->use(3, zelda); 

    std::cout << MAGENTA "\n--- C. Test Deep Copy (Character) ---" RESET << std::endl;
    std::cout << MAGENTA "Cloning Mario to a new Character 'CloneMario'..." RESET << std::endl;
    Character *cloneMario = new Character(*mario);

    std::cout << MAGENTA "Original Mario uses slot 2:" RESET << std::endl;
    mario->use(2, zelda);
    std::cout << MAGENTA "Clone Mario uses slot 2:" RESET << std::endl;
    cloneMario->use(2, zelda);

    std::cout << MAGENTA "Unequipping slot 2 from original Mario..." RESET << std::endl;
    mario->unequip(2);

    std::cout << MAGENTA "Original Mario uses slot 2: (Should do nothing)" RESET << std::endl;
    mario->use(2, zelda);
    std::cout << MAGENTA "Clone Mario uses slot 2: (Should still work, demonstrating deep copy)" RESET << std::endl;
    cloneMario->use(2, zelda);

    std::cout << MAGENTA "\n--- Cleaning up Extra Tests ---" RESET << std::endl;
    delete mario;
    delete cloneMario;
    delete extraSrc;
    
    std::cout << MAGENTA "\n[All tests completed. Run with Valgrind to ensure 0 leaks!]\n" RESET << std::endl;
    return (0);
}