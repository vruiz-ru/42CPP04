/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:29:03 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/28 16:04:54 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Brain.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include <iostream>

int	main(void)
{

	std::cout << "========== 1. SUBJECT BASIC TEST ==========" << std::endl;
	const Animal *j = new Dog();
	const Animal *i = new Cat();

	std::cout << "\n[Deleting basic animals]" << std::endl;
	delete j;
	delete i;

	std::cout << "\n\n========== 2. ARRAY OF ANIMALS TEST ==========" << std::endl;
	const int arraySize = 4;
	Animal *animals[arraySize];

	std::cout << "\n[Filling the array...]" << std::endl;
	for (int idx = 0; idx < arraySize; idx++)
	{
		if (idx < arraySize / 2)
		{
			std::cout << "--- Creating Dog " << idx << " ---" << std::endl;
			animals[idx] = new Dog();
		}
		else
		{
			std::cout << "--- Creating Cat " << idx << " ---" << std::endl;
			animals[idx] = new Cat();
		}
	}

	std::cout << "\n[Destroying the array...]" << std::endl;
	for (int idx = 0; idx < arraySize; idx++)
	{
		std::cout << "--- Deleting Animal " << idx << " ---" << std::endl;
		delete animals[idx];
	}


	std::cout << "\n\n========== 3. DEEP COPY TEST ==========" << std::endl;

	std::cout << "\n[Creating the Original Dog and modifying its brain]" << std::endl;
	Dog originalDog;
	originalDog.setIdea(0, "I want to bite that bone.");
	originalDog.setIdea(1, "I have to bark at the mailman.");

	std::cout << "\n[Creating a Copy Dog using the Copy Constructor]" << std::endl;
	Dog copyDog(originalDog);

	std::cout << "\n[Comparing Initial Ideas]" << std::endl;
	std::cout << "Idea 0 (Original): " << originalDog.getIdea(0) << std::endl;
	std::cout << "Idea 0 (Copy)    : " << copyDog.getIdea(0) << std::endl;

	std::cout << "\n[Modifying the Original Dog's idea]" << std::endl;
	originalDog.    setIdea(0, "Better go sleep on the couch.");

	std::cout << "\n[Comparing Ideas after modification]" << std::endl;
	std::cout << "Idea 0 (Original): " << originalDog.getIdea(0) << std::endl;
	std::cout << "Idea 0 (Copy)    : " << copyDog.getIdea(0) << "  <-- Must remain intact!" << std::endl;

	std::cout << "\n[Assignment Operator Test]" << std::endl;
	Dog assignedDog;
	assignedDog = originalDog;
	std::cout << "Idea 0 (Assigned): " << assignedDog.getIdea(0) << std::endl;

	std::cout << "\n========== END OF PROGRAM (Stack Unwinding) ==========" << std::endl;

	return (0);
}