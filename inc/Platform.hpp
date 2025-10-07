/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Platform.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njeanbou <njeanbou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 15:05:48 by njeanbou          #+#    #+#             */
/*   Updated: 2025/10/07 15:07:51 by njeanbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PLATFORM_HPP
#define PLATFORM_HPP

#include <SFML/Graphics.hpp>

class Platform
{
    public:
        sf::RectangleShape shape;

        Platform(float x, float y, float width, float height);
        void    draw(sf::RenderWindow& window);
};

#endif