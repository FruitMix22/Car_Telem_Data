#include <SFML/Graphics.hpp>
#include "../include/vehicle.h"
#include <iostream>

int main()
{
	// Get window height and width
	sf::Vector2u screenResolution = sf::VideoMode::getDesktopMode().size;

	sf::RenderWindow window( sf::VideoMode( screenResolution ), "SFML works!" );

	sf::CircleShape shape( 100.f );
	shape.setFillColor( sf::Color::White );

	//Test Vehicle class
	Vehicle car {60,"Mercedes-Benz X-Class (W470)"};
	std::cout << "Vehicle Name: " << car.GetVehicleName() << std::endl;
	std::cout << "Vehicle Max Speed: " << car.GetMaxSpeed() << std::endl;

	while ( window.isOpen() )
	{
		while ( const std::optional event = window.pollEvent() )
		{
			if ( event->is<sf::Event::Closed>() )
				window.close();
		}

		window.clear();
		window.draw( shape );
		window.display();
	}
}
