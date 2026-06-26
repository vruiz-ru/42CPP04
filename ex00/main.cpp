/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:29:03 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/26 21:37:26 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Animal.hpp"
#include "Cat.hpp"
#include "Dog.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int	main(void)
{
	std::cout << "\n========== STANDARD ANIMAL TESTS ==========" << std::endl;
	const Animal *meta = new Animal();
	const Animal *j = new Dog();
	const Animal *i = new Cat();

	std::cout << "\n--- Testing Types ---" << std::endl;
	std::cout << "j is a: " << j->getType() << " " << std::endl;
	std::cout << "i is a: " << i->getType() << " " << std::endl;

	std::cout << "\n--- Testing Sounds (Dynamic Binding) ---" << std::endl;
	std::cout << "Dog pointer (j) making sound:" << std::endl;
	j->makeSound();

	std::cout << "Cat pointer (i) making sound:" << std::endl;
	i->makeSound();

	std::cout << "Generic Animal pointer (meta) making sound:" << std::endl;
	meta->makeSound();

	std::cout << "\n--- Cleaning up memory ---" << std::endl;
	delete meta;
	delete j;
	delete i;

	std::cout << "\n\n========== ORTHODOX CANONICAL FORM TESTS ==========" << std::endl;

	std::cout << "\n--- 1. Testing Default Constructors ---" << std::endl;
	Dog originalDog;
	Cat originalCat;

	std::cout << "\n--- 2. Testing Copy Constructors ---" << std::endl;
	Dog copyDog(originalDog);
	Cat copyCat(originalCat);

	std::cout << "\n--- 3. Testing Assignment Operators ---" << std::endl;
	Dog assignedDog;
	Cat assignedCat;

	std::cout << "\n[Assigning...]" << std::endl;
	assignedDog = originalDog;
	assignedCat = originalCat;

	std::cout << "\n--- Testing Sounds on Copies ---" << std::endl;
	std::cout << "Copy Dog making sound:" << std::endl;
	copyDog.makeSound();

	std::cout << "Assigned Cat making sound:" << std::endl;
	assignedCat.makeSound();

	std::cout << "\n\n========== 2. WRONG ANIMAL TESTS (HEAP & STATIC BINDING) ==========" << std::endl;
	const WrongAnimal *wrongMeta = new WrongAnimal();
	const WrongAnimal *wrongI = new WrongCat();

	std::cout << "\n--- Testing Sounds (Static Binding Failure) ---" << std::endl;
	std::cout << "WrongCat making sound:" << std::endl;
	wrongI->makeSound();

	std::cout << "\n--- Cleaning up memory (LEAK WARNING) ---" << std::endl;
	delete wrongMeta;
	delete wrongI;

	std::cout << "\n\n========== 3. WRONG ANIMAL TESTS (STACK VARIATIONS) ==========" << std::endl;

	std::cout << "\n--- Variation A: Stack Object + Pointer ---" << std::endl;
	{
		WrongCat stackCat;
		WrongAnimal *ptr = &stackCat;

		std::cout << "Calling via pointer (ptr): ";
		ptr->makeSound();

		std::cout << "[Stack cleanup]" << std::endl;

		std::cout << "\n--- Variation B: Stack Object + Direct Access ---" << std::endl;
		{
			WrongCat directCat;

			std::cout << "Calling object directly (directCat): ";
			directCat.makeSound();
		}

		std::cout << "\n========== END OF PROGRAM ==========" << std::endl;

		return (0);
	}
}