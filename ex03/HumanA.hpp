/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 05:14:44 by yzhang2           #+#    #+#             */
/*   Updated: 2026/04/26 05:34:42 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMANA_HPP
#define HUMANA_HPP

#include <string>
#include "Weapon.hpp"


class HumanA
{
public:
    HumanA(const std::string &personName, Weapon &personWeapon);
    ~HumanA();

    void attack(void) const;

private:
    std::string _name;
    Weapon&     _weapon; 
};

#endif