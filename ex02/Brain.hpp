/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 22:29:26 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/20 22:39:45 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef BRAIN_HPP
#define BRAIN_HPP

#include <string>

class Brain {
private:
    std::string ideas[100]; // El subject exige explícitamente este array 

public:
    // Forma Canónica Ortodoxa
    Brain();
    Brain(const Brain& other);
    Brain& operator=(const Brain& other);
    ~Brain();

    // Métodos de utilidad para diagnóstico y testeo
    const std::string& getIdea(int index) const;
    void setIdea(int index, const std::string& idea);
};

#endif