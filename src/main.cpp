/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: njeanbou <njeanbou@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/07 15:21:58 by njeanbou          #+#    #+#             */
/*   Updated: 2025/10/07 16:12:11 by njeanbou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../inc/Player.hpp"
#include "../inc/Platform.hpp"
#include <SFML/Audio.hpp>
#include <iostream>

int main()
{
    sf::RenderWindow window(sf::VideoMode(1600, 1200), "Mario like");
	sf::Music music;
    window.setFramerateLimit(60);

    Player	player(100.f, 100.f);
    Platform	platform1(0.f, 400.f, 800.f, 20.f);
	Platform	platform2(0.f, 1000.f, 1600, 20.f);
	Platform	platform3(1580.f, 0.f, 20.f, 1200.f);

	if (!music.openFromFile("assets/theme.wav"))
	{
		std::cerr << "Erreur : cannot loat the song" << std::endl;
		return (1);
	}
	music.setLoop(true);
	music.play();

	sf::Clock clock;

	while (window.isOpen())
	{
		sf::Event event;
		while (window.pollEvent(event))
		{
			if (event.type == sf::Event::Closed || sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Escape))
				window.close();
		}

		float dt = clock.restart().asSeconds();
		

		player.handleInput();
		player.applyGravity(dt);
		player.update(dt);
		player.setOnGround(false);
		player.checkCollision(platform1.shape);
		player.checkCollision(platform2.shape);
		player.checkCollision(platform3.shape);

		window.clear(sf::Color::Cyan);
		platform1.draw(window);
		platform2.draw(window);
		platform3.draw(window);
		player.draw(window);
		window.display();
	}
	return (0);
}