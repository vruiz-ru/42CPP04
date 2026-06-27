/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Cure.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 13:43:30 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/27 13:44:06 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#ifndef CURE_HPP
# define CURE_HPP

# include "AMateria.hpp"

class Cure : public AMateria
{
  public:
	     Cure();
	     Cure(const Cure &other);
	Cure &operator=(const Cure &other);
	     ~Cure();

	AMateria* clone() const;
	void      use(ICharacter& target);
};

#endif