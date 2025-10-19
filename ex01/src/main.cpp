/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 12:25:27 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/19 12:25:28 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include <iostream>

static void sep(const char* t){ std::cout << "\n=== " << t << " ===\n"; }

int main() {
  sep("Construction chain");
  ScavTrap s("Serena");

  sep("Stats check via actions");
  s.attack("target");
  s.guardGate();

  sep("Copy/Assign");
  ScavTrap s2(s);
  ScavTrap s3("Tmp");
  s3 = s;

  sep("Energy usage");
  for (int i = 0; i < 55; ++i) s.attack("training dummy");

  sep("Repairs and damage");
  s.takeDamage(30);
  s.beRepaired(20);

  sep("Destruction order");
  return 0;
}

