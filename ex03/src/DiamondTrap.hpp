/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   DiamondTrap.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 12:25:42 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/19 12:25:42 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DIAMONDTRAP_HPP
#define DIAMONDTRAP_HPP

#include "../../ex02/src/FragTrap.hpp"
#include "../../ex01/src/ScavTrap.hpp"
#include <stdint.h>

#define PRINT_CALLER

class DiamondTrap : public FragTrap, public ScavTrap
{

public:
	DiamondTrap(const std::string &name);
	DiamondTrap(const DiamondTrap &other);
	DiamondTrap &operator=(const DiamondTrap &other);
	~DiamondTrap();

	void whoAmI(void);
	using ScavTrap::attack;

protected:
  virtual const char *  class_name(void) const;

private:
	std::string _name;
};

#endif
