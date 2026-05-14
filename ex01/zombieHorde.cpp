/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaghdas <tbaghdas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 16:27:42 by tbaghdas          #+#    #+#             */
/*   Updated: 2026/04/29 16:27:42 by tbaghdas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde(int N, std::string name)
{
	if (N <= 0)
    {
		return (NULL);
    }
    
	Zombie* horde = new Zombie[N];
	for(int i = 0; i < N; i++)
    {
		horde[i].setName(name);
    }

	return (horde);
}
