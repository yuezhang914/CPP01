/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 05:14:16 by yzhang2           #+#    #+#             */
/*   Updated: 2026/04/26 05:28:40 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <string>

class Zombie
{
public:
	Zombie(const std::string &zombieName);

	~Zombie();

	void announce(void) const;

private:
	std::string _name;
};

Zombie *newZombie(const std::string &zombieName);

void randomChump(const std::string &zombieName);

#endif