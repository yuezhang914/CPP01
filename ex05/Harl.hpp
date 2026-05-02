/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 05:15:12 by yzhang2           #+#    #+#             */
/*   Updated: 2026/04/26 05:38:33 by yzhang2          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARL_HPP
#define HARL_HPP

#include <string>

class Harl
{
public:
    Harl();
    ~Harl();

    void complain(const std::string &level);

private:
    void debug(void);
    void info(void);
    void warning(void);
    void error(void);
};

#endif