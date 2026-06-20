/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:31:03 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/20 22:43:10 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Cat : public Animal
{
  private:
	Brain* brain; // Puntero a Brain para demostrar composición y polimorfismo
		
  public:
	// Forma Canónica Ortodoxa
	Cat();
	Cat(const Cat &other);
	Cat &operator=(const Cat &other);
	~Cat();

	// Sobrescribimos el comportamiento polimórfico
	void makeSound() const;
	Brain* getBrain() const; // Getter para acceder al Brain del Cat
};

#endif