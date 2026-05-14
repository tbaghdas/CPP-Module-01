/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaghdas <tbaghdas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 16:51:22 by tbaghdas          #+#    #+#             */
/*   Updated: 2026/04/29 16:51:22 by tbaghdas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(const std::string &name, Weapon &weapon)
	: _name(name), _weapon(weapon)
{
	std::cout << this->_name << " has  been created" << std::endl;
}

HumanA::~HumanA()
{
	std::cout << this->_name << " has been destroyed" << std::endl;
}

void HumanA::attack() const
{
	std::cout << this->_name << " attacks with " << this->_weapon.getType() << std::endl;
}
