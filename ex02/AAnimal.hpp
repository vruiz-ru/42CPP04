/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AAnimal.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 19:30:56 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/28 16:07:35 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef AANIMAL_HPP
# define AANIMAL_HPP

# include <string>

class AAnimal
{
  protected:
	std::string type;

  public:
			AAnimal();
			AAnimal(const AAnimal &other);
	AAnimal &operator=(const AAnimal &other);
			virtual ~AAnimal();

	virtual void makeSound() const = 0;
	std::string const &getType() const;
};

#endif