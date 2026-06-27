/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Ice.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 13:38:49 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/27 13:42:12 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#ifndef ICE_HPP
# define ICE_HPP

# include "AMateria.hpp"

class Ice : public AMateria
{
  public:
	    Ice();
	    Ice(const Ice &other);
	Ice &operator=(const Ice &other);
	    ~Ice();

	// Cumplimos el contrato abstracto del padre
	AMateria *clone() const;
	void use(ICharacter &target);
};

#endif