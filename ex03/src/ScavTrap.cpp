/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/23 05:49:33 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/19 12:26:01 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>

//* Constructors
ScavTrap::ScavTrap(const std::string &name) : ClapTrap(name)
{
#ifdef PRINT_CALLER
	std::cout << "ScavTrap default constructor called" << std::endl;
#endif
	this->_hit	   = 100;
	this->_energy  = 50;
	this->_dammage = 20;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
#ifdef PRINT_CALLER
	std::cout << "ScavTrap copy constructor called" << std::endl;
#endif
}

// operators
ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
#ifdef PRINT_CALLER
	std::cout << "ScavTrap assignment operator called" << std::endl;
#endif
	if (this != &other)
	{
		ClapTrap::operator=(other);
	}
	return *this;
}

//* Methods

const char *ScavTrap::class_name(void) const
{
	return ("ScavTrap");
}

void ScavTrap::attack(const std::string &target)
{
	if (!this->consume_energy())
		return;
	this->print_act(
		"slashes " + target + " with fury for", this->_dammage, "damage!");
}

void ScavTrap::guardGate()
{
	this->print_act("is now in Gate Keeper mode.");
}

//* Destructor

ScavTrap::~ScavTrap()
{
#ifdef PRINT_CALLER
	std::cout << "ScavTrap destructor called" << std::endl;
#endif
}
