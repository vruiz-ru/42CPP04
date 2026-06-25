/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Animal.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:30:56 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/25 20:13:28 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <string>

class Animal
{
  protected:
	std::string type;

  public:
			Animal();
			Animal(const Animal &other);
	Animal	&operator=(const Animal &other);
			virtual ~Animal();

	virtual void       makeSound() const;
	std::string	const  &getType() const;
};

#endif