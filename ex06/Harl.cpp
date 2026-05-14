/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaghdas <tbaghdas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 19:03:59 by tbaghdas          #+#    #+#             */
/*   Updated: 2026/04/29 19:03:59 by tbaghdas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl()
{
    this->_levels[0] = "DEBUG";
    this->_levels[1] = "INFO";
    this->_levels[2] = "WARNING";
    this->_levels[3] = "ERROR";

    this->_funcs[0] = &Harl::debug;
    this->_funcs[1] = &Harl::info;
    this->_funcs[2] = &Harl::warning;
    this->_funcs[3] = &Harl::error;
}

Harl::~Harl() {}

void Harl::debug(void)
{
    std::cout << "[ DEBUG ]" << std::endl;
	std::cout << "I love having extra bacon for my 7XL-double-cheese-triple-pickle-specialketchup burger. I really do!"
    << std::endl;
}

void Harl::info(void)
{
    std::cout << "[ INFO ]" << std::endl;
	std::cout << "I cannot believe adding extra bacon costs more money. You didn’t putenough bacon in my burger!"
    << " If you did, I wouldn’t be asking for more!" << std::endl;
}

void Harl::warning(void)
{
    std::cout << "[ WARNING ]" << std::endl;
	std::cout << "I think I deserve to have some extra bacon for free. I’ve been coming for years, whereas you"
    << " started working here just last month." << std::endl;
}

void Harl::error(void)
{
    std::cout << "[ ERROR ]" << std::endl;
	std::cout << "This is unacceptable! I want to speak to the manager now." << std::endl;
}

void Harl::complain(std::string level)
{
    int i = 0;

	for (i = 0; i < 4; i++)
	{
		if (this->_levels[i] == level)
        {
			break;
        }
    }

	switch (i)
	{
		case 0:
			(this->*_funcs[0])();
		case 1:
			(this->*_funcs[1])();
		case 2:
			(this->*_funcs[2])();
		case 3:
			(this->*_funcs[3])();
			break;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
			break;
	}
}
