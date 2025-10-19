/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sliziard <sliziard@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/19 12:25:35 by sliziard          #+#    #+#             */
/*   Updated: 2025/10/19 12:31:29 by sliziard         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"
#include <iostream>

static void sep(const char* t){ std::cout << "\n=== " << t << " ===\n"; }

int main() {
  sep("Construction chain");
  FragTrap f("Fragonard");

  sep("High Five");
  f.highFivesGuys();

  sep("Combat-like actions");
  f.attack("bad guy");
  f.takeDamage(42);
  f.beRepaired(10);

  sep("Copy tests");
  FragTrap g = f;
  FragTrap h("Tmp");
  h = f;

  sep("Energy drain");
  for (int i = 0; i < 105; ++i) h.attack("dummy");

  sep("Destructors");
  return 0;
}

