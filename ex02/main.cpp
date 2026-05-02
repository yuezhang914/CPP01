/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 05:14:35 by yzhang2           #+#    #+#             */
/*   Updated: 2026/05/02 10:19:12 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main(void)
{
	std::string text = "HI THIS IS BRAIN";

	std::string *textPtr = &text;

	std::string &textRef = text;

	std::cout << "---- Addresses ----" << std::endl;
	std::cout << "&text    = " << &text << std::endl;
	std::cout << "textPtr  = " << textPtr << std::endl;
	std::cout << "&textRef = " << &textRef << std::endl;

	std::cout << "---- Values ----" << std::endl;
	std::cout << "text     = " << text << std::endl;
	std::cout << "*textPtr = " << *textPtr << std::endl;
	std::cout << "textRef  = " << textRef << std::endl;

	return 0;
}