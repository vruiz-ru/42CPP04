/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   AMateria.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 13:21:59 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/27 18:19:13 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#ifndef AMATERIA_HPP
# define AMATERIA_HPP

# include <string>

class	ICharacter;

class AMateria
{
  protected:
	std::string _type;

  public:
	         AMateria();
	         AMateria(std::string const &type);
	         AMateria(const AMateria &other);
	AMateria &operator=(const AMateria &other);
	         virtual ~AMateria();

	std::string const &getType() const;
	virtual AMateria* clone() const = 0;
	virtual void 	  use(ICharacter &target);
};

#endif