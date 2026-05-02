/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 05:14:20 by yzhang2           #+#    #+#             */
/*   Updated: 2026/05/02 10:17:34 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <iostream>

int main(void)
{
    int count = 5;
    Zombie *zombieArray = zombieHorde(count, "HordeZombie");

    if (zombieArray == 0)
    {
        std::cout << "count is not valid" << std::endl;
        return 0;
    }

    int index = 0;
    while (index < count)
    {
        zombieArray[index].announce();
        index++;
    }

    delete[] zombieArray;
    return 0;
}
