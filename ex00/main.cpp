/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:29:03 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/20 22:03:00 by vruiz-ru         ###   ########.fr       */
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
	std::cout << "========== STANDARD ANIMAL TESTS ==========" << std::endl;
	const Animal *meta = new Animal();
	const Animal *j = new Dog();
	const Animal *i = new Cat();

	std::cout << "\n--- Testing Types ---" << std::endl;
	std::cout << "j is a: " << j->getType() << " " << std::endl;
	std::cout << "i is a: " << i->getType() << " " << std::endl;

	std::cout << "\n--- Testing Sounds (Dynamic Binding) ---" << std::endl;
	i->makeSound(); // will output the cat sound!
	j->makeSound(); // will output the dog sound!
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
	// Aquí deberías ver cómo se llama primero al Copy Constructor de Animal y luego al de Dog/Cat
	Dog copyDog(originalDog);
	Cat copyCat(originalCat);

	std::cout << "\n--- 3. Testing Assignment Operators ---" << std::endl;
	Dog assignedDog;
	Cat assignedCat;

	std::cout << "\n[Assigning...]" << std::endl;
	// Aquí verás la llamada al Assignment Operator de Dog/Cat y la delegación al de Animal
	assignedDog = originalDog;
	assignedCat = originalCat;

	std::cout << "\n--- Testing Sounds on Copies ---" << std::endl;
	copyDog.makeSound();
	assignedCat.makeSound();

	// ========================================================================
	// 2. PRUEBAS WRONG: ENLACE ESTÁTICO EN EL HEAP (LEAKS)
	// ========================================================================
	std::cout << "\n\n========== 2. WRONG ANIMAL TESTS (HEAP & STATIC BINDING) ==========" << std::endl;
	const WrongAnimal *wrongMeta = new WrongAnimal();
	const WrongAnimal *wrongI = new WrongCat();

	std::cout << "\n--- Testing Sounds (Static Binding Failure) ---" << std::endl;
	wrongI->makeSound();
		// Falla: Sonido genérico porque el puntero es WrongAnimal*

	std::cout << "\n--- Cleaning up memory (LEAK WARNING) ---" << std::endl;
	delete wrongMeta;
	delete wrongI;
		// Falla: Solo destruye la parte WrongAnimal. Leak de WrongCat.

	// ========================================================================
	// 3. PRUEBAS WRONG: VARIACIONES EN EL STACK (LIMPIEZA AUTOMÁTICA)
	// ========================================================================
	std::cout << "\n\n========== 3. WRONG ANIMAL TESTS (STACK VARIATIONS) ==========" << std::endl;

	std::cout << "\n--- Variation A: Stack Object + Base Pointer ---" << std::endl;
	{
		WrongCat stackCat;
		WrongAnimal *ptr = &stackCat;

		std::cout << "Llamando por puntero base: ";
		ptr->makeSound(); // MAL FUNCIONAMIENTO (Static Binding)

		std::cout << "[Saliendo del scope: Limpieza automatica del Stack]" << std::endl;
	} // Aquí verás los destructores ejecutarse solos y sin leaks.

	std::cout << "\n--- Variation B: Stack Object + Direct Access ---" << std::endl;
	{
		WrongCat directCat;

		std::cout << "Llamando directamente al objeto: ";
		directCat.makeSound(); // FUNCIONA BIEN (El compilador ve el tipo real)

		std::cout << "[Saliendo del scope: Limpieza automatica del Stack]" << std::endl;
	} // Aquí verás los destructores ejecutarse solos y sin leaks.

	std::cout << "\n========== END OF PROGRAM ==========" << std::endl;

	return (0);
}