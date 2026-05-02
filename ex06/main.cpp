/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 05:15:25 by yzhang2           #+#    #+#             */
/*   Updated: 2026/05/02 11:22:05 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <iostream>

int main(int argc, char **argv)
{
	Harl harl;

	if (argc != 2)
	{
		std::cout << "usage: ./harlFilter <DEBUG|INFO|WARNING|ERROR>" << std::endl;
		return 1;
	}
	harl.filter(argv[1]);
	return (0);
}