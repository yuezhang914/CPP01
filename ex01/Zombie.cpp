/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 05:14:25 by yzhang2           #+#    #+#             */
/*   Updated: 2026/04/26 05:31:43 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie() : _name("")
{
}

Zombie::~Zombie()
{
	if (_name != "")
		std::cout << _name << " is destroyed" << std::endl;
	else
		std::cout << "Unnamed zombie is destroyed" << std::endl;
}

void Zombie::setName(const std::string &zombieName)
{
	_name = zombieName;
}

void Zombie::announce(void) const
{
	std::cout << _name << ": BraiiiiiiinnnzzzZ..." << std::endl;
}