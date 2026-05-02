/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yzhang2 <yzhang2@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/26 05:15:22 by yzhang2           #+#    #+#             */
/*   Updated: 2026/04/26 05:39:57 by yzhang2          ###   ########.fr       */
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

    void filter(const std::string &level);

private:
    int levelToIndex(const std::string &level) const;

    void debug(void);
    void info(void);
    void warning(void);
    void error(void);
};

#endif