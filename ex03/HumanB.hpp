/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 05:14:49 by yzhang2           #+#    #+#             */
/*   Updated: 2026/04/26 05:36:09 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANB_HPP
#define HUMANB_HPP

#include <string>
#include "Weapon.hpp"

class HumanB
{
public:
	HumanB(const std::string &personName);
	~HumanB();

	void setWeapon(Weapon &personWeapon);
	void attack(void) const;

private:
	std::string _name;
	Weapon *_weaponPtr;
};

#endif