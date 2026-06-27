/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ICharacter.hpp                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 14:03:08 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/27 14:05:32 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#ifndef ICHARACTER_HPP
# define ICHARACTER_HPP

# include <string>

// FORWARD DECLARATION: Avisamos al compilador de que la clase AMateria existe.
// De esta forma no necesitamos incluir "AMateria.hpp" aquí, evitando dependencias circulares.
class AMateria;

class ICharacter
{
  public:
	// Destructor virtual puro/vacío: Crucial para evitar fugas de memoria en herencia.
	virtual ~ICharacter() {} 
	
	virtual std::string const & getName() const = 0; 
	virtual void equip(AMateria* m) = 0; 
	virtual void unequip(int idx) = 0;
	virtual void use(int idx, ICharacter& target) = 0;
};

#endif