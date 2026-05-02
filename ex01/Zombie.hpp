/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 05:14:27 by yzhang2           #+#    #+#             */
/*   Updated: 2026/04/26 05:31:21 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <string>

class Zombie
{
public:
	Zombie();
	~Zombie();

	void setName(const std::string &zombieName);
	void announce(void) const;

private:
	std::string _name;
};

Zombie *zombieHorde(int count, const std::string &zombieName);

#endif