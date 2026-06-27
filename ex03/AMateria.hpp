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

// FORWARD DECLARATION: Le decimos al compilador que esta clase existirá,
// sin necesidad de hacer el #include "ICharacter.hpp" (evitando el bucle infinito).
class	ICharacter;

class AMateria
{
  protected:
	std::string _type;

  public:
	// Forma Canónica
	         AMateria();
	         AMateria(std::string const &type); // Constructor exigido por el PDF
	         AMateria(const AMateria &other);
	AMateria &operator=(const AMateria &other);
	         virtual ~AMateria();

	// Getters
	std::string const &getType() const;

	// La función virtual pura que convierte la clase en abstracta
	virtual AMateria* clone() const = 0;

	// La función de uso genérica
	virtual void use(ICharacter &target);
};

#endif