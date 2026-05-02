/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   zombieHorde.cpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 05:14:30 by yzhang2           #+#    #+#             */
/*   Updated: 2026/04/26 05:32:07 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* zombieHorde(int count, const std::string &zombieName)
{
    if (count <= 0)
        return 0; 

    Zombie* zombieArray = new Zombie[count];

    int index = 0;
    while (index < count)
    {
        zombieArray[index].setName(zombieName);
        index++;
    }
    return zombieArray;
}