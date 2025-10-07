/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Platform.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njeanbou <njeanbou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 15:19:34 by njeanbou          #+#    #+#             */
/*   Updated: 2025/10/07 15:21:52 by njeanbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Platform.hpp"

Platform::Platform(float x, float y, float width, float height)
{
    shape.setSize(sf::Vector2f(width, height));
    shape.setFillColor(sf::Color::Red);
    shape.setPosition(x, y);
}

void    Platform::draw(sf::RenderWindow& window)
{
    window.draw(shape);
}