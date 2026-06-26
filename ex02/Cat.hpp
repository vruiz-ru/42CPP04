/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cat.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:31:03 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/26 21:59:02 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CAT_HPP
# define CAT_HPP

# include "AAnimal.hpp"
# include "Brain.hpp"

class Cat : public AAnimal
{
  private:
	Brain* brain;
		
  public:
		Cat();
		Cat(const Cat &other);
	Cat &operator=(const Cat &other);
		~Cat();

	void	makeSound() const;
	Brain*	getBrain() const;
};

#endif