/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/23 05:49:39 by sliziard          #+#    #+#             */
/*   Updated: 2025/06/23 08:30:37 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include "../../ex00/src/ClapTrap.hpp"
#include <stdint.h>

#define PRINT_CALLER

class ScavTrap : public virtual ClapTrap
{
public:
	ScavTrap(const std::string &name);
	ScavTrap(const ScavTrap &other);
	ScavTrap &operator=(const ScavTrap &other);
	virtual ~ScavTrap();

	virtual void attack(const std::string &target);
	void		 guardGate();

protected:
	virtual const char *class_name(void) const;
};

#endif
