#include <iostream>
#include <SFML/Graphics.hpp>
#include <cstdlib>
#include <ctime>

float sirina = 1280.f;
float visina = 720.f;

int main()
{
	srand(time(nullptr));

	sf::RenderWindow window(sf::VideoMode(sirina, visina), "CS2 Aim Trainer");
	window.setFramerateLimit(144);

	float radius = 40.f;

	sf::CircleShape meta(radius);
	meta.setPosition(radius + static_cast<float>(rand() % (int)(sirina - 2 * radius)),
					 radius + static_cast<float>(rand() % (int)(visina - 2 * radius))
	);
	meta.setFillColor(sf::Color::Red);

	

	while (window.isOpen())
	{
		sf::Event event;

		while (window.pollEvent(event))
		{
			if (event.type == sf::Event::Closed)
				window.close();

			if (event.type == sf::Event::MouseButtonPressed && event.mouseButton.button == sf::Mouse::Left) {
				float klikX = static_cast<float>(event.mouseButton.x);
				float klikY = static_cast<float>(event.mouseButton.y);

				sf::Vector2f pos = meta.getPosition();
				float centarX = pos.x + radius;
				float centarY = pos.y + radius;

				float dx = klikX - centarX;
				float dy = klikY - centarY;
				float udaljenost = sqrt(dx * dx + dy * dy);

				if (udaljenost <= radius)
				{
					meta.setPosition(
						radius + static_cast<float>(rand() % (int)(sirina - 2 * radius)),
						radius + static_cast<float>(rand() % (int)(visina - 2 * radius))
					);
				}
			}
		}



		window.clear(sf::Color(30, 30, 30));
		window.draw(meta);
		window.display();
	}

	return 0;
}