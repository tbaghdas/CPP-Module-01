/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaghdas <tbaghdas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 16:26:43 by tbaghdas          #+#    #+#             */
/*   Updated: 2026/04/29 16:26:43 by tbaghdas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>

class Zombie
{
private:
	std::string _name;
	
public:
	Zombie(std::string name);
	Zombie();
	~Zombie();
    
	void accounce(void);
	void setName(std::string name);
};

Zombie* zombieHorde(int N, std::string name);

#endif
