/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 05:14:56 by yzhang2           #+#    #+#             */
/*   Updated: 2026/04/26 05:34:20 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(const std::string &weaponType) : _type(weaponType)
{
}

Weapon::~Weapon()
{
}

const std::string &Weapon::getType(void) const
{
	return _type;
}

void Weapon::setType(const std::string &newType)
{
	_type = newType;
}