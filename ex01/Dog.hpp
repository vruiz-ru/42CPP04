/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:31:09 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/20 22:48:56 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Dog : public Animal
{
  private:
	Brain* brain; // Puntero a Brain para demostrar composición y polimorfismo	
	
  public:
	// Forma Canónica Ortodoxa
	Dog();
	Dog(const Dog &other);
	Dog &operator=(const Dog &other);
	~Dog();

	// Sobrescribimos el comportamiento polimórfico
	void makeSound() const;
	Brain* getBrain() const; // Getter para acceder al Brain del Dog
};

#endif