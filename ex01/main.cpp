/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tbaghdas <tbaghdas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 16:24:03 by tbaghdas          #+#    #+#             */
/*   Updated: 2026/04/29 16:24:03 by tbaghdas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
	int N = 12;
	Zombie* horde = zombieHorde(N, "Clicker");

	for (int i = 0; i < N; i++)
		horde[i].accounce();

	delete[] horde;
    
	return 0;
}
