/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Player.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njeanbou <njeanbou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 15:01:20 by njeanbou          #+#    #+#             */
/*   Updated: 2025/10/07 15:51:33 by njeanbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PLAYER_HPP
#define PLAYER_HPP

#include <SFML/Graphics.hpp>

class Player
{
    private:
        sf::CircleShape shape;
        sf::Vector2f velocity;
        bool    onGround;
        bool    canJump;

    public:
        Player(float x, float y);
        void    handleInput();
        void    applyGravity(float dt);
        void    update(float dt);
        void    checkCollision(const sf::RectangleShape& platform);
        void    draw(sf::RenderWindow& window);


        sf::FloatRect getBounds() const;

        void    setOnGround(bool _onGround);
};



#endif