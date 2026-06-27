/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Character.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/27 13:53:11 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/27 18:33:34 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#ifndef CHARACTER_HPP
# define CHARACTER_HPP

# include "AMateria.hpp"
# include "ICharacter.hpp"

// Estructura para el recolector de basura local infinito
struct  TrashNode
{
	AMateria	*item;
	TrashNode	*next;
};

class Character : public ICharacter
{
  private:
	std::string  _name;
	AMateria    *_inventory[4]; // Cinturón con prefijo '_'
	TrashNode   *_trash;        // Puntero a la lista de basura con '_'

	void dropToTrash(AMateria *m); // Método privado auxiliar

  public:
	          Character();
	          Character(std::string name);
	          Character(const Character &other);
	Character &operator=(const Character &other);
	          ~Character();

	std::string const &getName() const;
	void              equip(AMateria *m);
	void              unequip(int idx);
	void              use(int idx, ICharacter &target);
};

#endif