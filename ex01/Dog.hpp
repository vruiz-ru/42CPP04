/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Dog.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:31:09 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/29 13:18:12 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Dog : public Animal
{
  private:
	Brain* brain;
	
  public:
		Dog();
		Dog(const Dog &other);
	Dog &operator=(const Dog &other);
		virtual ~Dog();

	virtual void	  makeSound() const;
	void 			  setIdea(int index, std::string const & idea);
    std::string const &getIdea(int index) const;
};

#endif