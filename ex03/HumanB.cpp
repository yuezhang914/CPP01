/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 05:14:46 by yzhang2           #+#    #+#             */
/*   Updated: 2026/04/26 05:36:25 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"
#include <iostream>

HumanB::HumanB(const std::string &personName) : _name(personName), _weaponPtr(0)
{
}

HumanB::~HumanB()
{
}

void HumanB::setWeapon(Weapon &personWeapon)
{
	_weaponPtr = &personWeapon;
}

void HumanB::attack(void) const
{
	if (_weaponPtr == 0)
	{
		std::cout << _name << " attacks with their fists" << std::endl;
		return;
	}
	std::cout << _name << " attacks with their " << _weaponPtr->getType() << std::endl;
}