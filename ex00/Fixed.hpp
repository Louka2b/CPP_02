/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: louka <louka@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/08/21 13:44:38 by louka             #+#    #+#             */
/*   Updated: 2026/08/21 13:52:29 by louka            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FIXED_HPP
#define FIXED_HPP

class Fixed {
private:


public:
    Fixed();
    Fixed(const Fixed& fix);
    Fixed& operator=(const Fixed& fix);
    ~Fixed();
};

#endif FIXED_HPP