/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Brain.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vruiz-ru <vruiz-ru@student.42madrid.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/06/20 22:29:29 by vruiz-ru          #+#    #+#             */
/*   Updated: 2026/06/20 22:40:46 by vruiz-ru         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Brain.hpp"
#include <iostream>

// Constructor por defecto
Brain::Brain() {
    std::cout << "[Brain] Default constructor called" << std::endl;
    // Inicializamos el array con un valor por defecto para evitar basura en memoria
    for (int i = 0; i < 100; i++) {
        this->ideas[i] = "Idea abstracta vacía";
    }
}

// Constructor de copia (Deep Copy a nivel de array)
Brain::Brain(const Brain& other) {
    std::cout << "[Brain] Copy constructor called" << std::endl;
    // Iteramos copiando el valor (el contenido del string) de cada posición
    for (int i = 0; i < 100; i++) {
        this->ideas[i] = other.ideas[i];
    }
}

// Operador de asignación (Deep Copy a nivel de array)
Brain& Brain::operator=(const Brain& other) {
    std::cout << "[Brain] Assignment operator called" << std::endl;
    // Protección estricta contra auto-asignación
    if (this != &other) {
        for (int i = 0; i < 100; i++) {
            this->ideas[i] = other.ideas[i];
        }
    }
    return *this;
}

// Destructor
Brain::~Brain() {
    std::cout << "[Brain] Destructor called" << std::endl;
    // No hay 'delete' aquí. Como 'ideas' es un array estático (std::string ideas[100])
    // y no un array dinámico (std::string* ideas = new std::string[100]), 
    // la memoria se libera automáticamente al destruirse el objeto Brain.
}

// --- Métodos de Diagnóstico ---

const std::string& Brain::getIdea(int index) const {
    // Protección básica de límites del array para evitar Segmentation Fault
    if (index >= 0 && index < 100) {
        return this->ideas[index];
    }
    static const std::string empty = "";
    return empty;
}

void Brain::setIdea(int index, const std::string& idea) {
    // Inyección de la idea solo si el índice es válido
    if (index >= 0 && index < 100) {
        this->ideas[index] = idea;
    }
}