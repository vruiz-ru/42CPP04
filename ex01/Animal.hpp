/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:30:56 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/20 19:34:09 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <string>

class Animal
{
  protected:
	// Accesible para Dog y Cat, pero invisible para el main()
	std::string type;

  public:
	// Forma Canónica Ortodoxa
	Animal();
	Animal(const Animal &other);
	Animal &operator=(const Animal &other);

	// ¡CRÍTICO! Destructor virtual para asegurar que la memoria de
	// las clases derivadas se libere correctamente en cascada.
	virtual ~Animal();

	// Función virtual pura: permite el enlace dinámico (polimorfismo)
	virtual void makeSound() const;

	// Un getter estándar (no necesita ser virtual, el tipo se lee igual para todos)
	std::string getType() const;
};

#endif