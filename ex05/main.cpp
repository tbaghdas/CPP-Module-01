/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaghdas <tbaghdas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 18:57:43 by tbaghdas          #+#    #+#             */
/*   Updated: 2026/04/29 18:57:43 by tbaghdas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main()
{
	Harl harl;
	std::string level;
	std::cout << "Please enter the level (DEBUG, INFO, WARNING, ERROR):" << std::endl;

	while (std::getline(std::cin, level))
	{
		if (level == "exit")
		{
			std::cout << "Exit" << std::endl;
			break;
		}
		harl.complain(level);
	}
	return 0;
}
