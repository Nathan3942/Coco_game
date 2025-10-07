/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Player.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njeanbou <njeanbou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 15:09:26 by njeanbou          #+#    #+#             */
/*   Updated: 2025/10/07 15:56:50 by njeanbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Player.hpp"

Player::Player(float x, float y)
{
    shape.setRadius(20.f);
    shape.setFillColor(sf::Color::Green);
    shape.setPosition(x, y);
    velocity = sf::Vector2f(0.f, 0.f);
    onGround = false;
	canJump = false;
}

void    Player::handleInput()
{
    const float speed = 200.f;
    velocity.x = 0.f;
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A))
        velocity.x = -speed;
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D))
        velocity.x = speed;
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Space) && canJump == true)
    {
        velocity.y = -600.f;
        onGround = false;
		canJump = false;
    }
}

void    Player::applyGravity(float dt)
{
    const float gravity = 800.f;
    velocity.y += gravity *dt;
}

void Player::update(float dt)
{
    shape.move(velocity * dt);
}

void Player::checkCollision(const sf::RectangleShape& platform)
{
    sf::FloatRect playerBounds = shape.getGlobalBounds();
    sf::FloatRect platBounds = platform.getGlobalBounds();

    // Vérifie s'il y a intersection
    if (playerBounds.intersects(platBounds))
    {
        // Ancienne position
        float px = playerBounds.left;
        float py = playerBounds.top;
        float pw = playerBounds.width;
        float ph = playerBounds.height;

        float platLeft = platBounds.left;
        float platTop = platBounds.top;
        float platRight = platBounds.left + platBounds.width;
        float platBottom = platBounds.top + platBounds.height;

        // Calcul des distances pour savoir par quel côté on touche
        float fromLeft = platRight - px;
        float fromRight = platLeft - (px + pw);
        float fromTop = platBottom - py;
        float fromBottom = platTop - (py + ph);

        // Trouve la plus petite pénétration
        float minX = (std::abs(fromLeft) < std::abs(fromRight)) ? fromLeft : fromRight;
        float minY = (std::abs(fromTop) < std::abs(fromBottom)) ? fromTop : fromBottom;

        if (std::abs(minX) < std::abs(minY))
        {
            // Correction sur X
            shape.move(minX, 0.f);
            velocity.x = 0.f;
			canJump = true;
        }
        else
        {
            // Correction sur Y
            shape.move(0.f, minY);
            velocity.y = 0.f;

            // Si on a atterri sur le dessus de la plateforme
            if (minY <= 0.f)
			{
				canJump = true;
			    onGround = true;
			}
		}
    }
}

void	Player::draw(sf::RenderWindow& window)
{
	window.draw(shape);
}

sf::FloatRect Player::getBounds() const
{
	return (shape.getGlobalBounds());
}

void	Player::setOnGround(bool _onGround)
{
	onGround = _onGround;
}