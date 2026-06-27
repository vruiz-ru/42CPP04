/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MateriaSource.hpp                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 14:26:02 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/27 18:37:07 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#ifndef MATERIASOURCE_HPP
# define MATERIASOURCE_HPP

# include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource
{
  private:
	// El almacén interno de la fábrica: 4 ranuras para guardar las plantillas
	AMateria *_templates[4];

  public:
	// Forma Canónica Ortodoxa
	              MateriaSource();
	              MateriaSource(const MateriaSource &other);
	MateriaSource &operator=(const MateriaSource &other);
	              ~MateriaSource();

	// Implementación del contrato de la interfaz
	void     learnMateria(AMateria *m);
	AMateria *createMateria(std::string const &type);
};

#endif