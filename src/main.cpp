#include <SFML/Graphics.hpp>
#include "../include/vehicle.h"
#include <iostream>

int main()
{
	sf::RenderWindow window( sf::VideoMode( { 200, 200 } ), "SFML works!" );
	sf::CircleShape shape( 100.f );
	shape.setFillColor( sf::Color::Green );

	//Test Vehicle class
	Vehicle car {60,"Mercedes-Benz X-Class (W470)"};
	std::cout << car.GetVehicleName() << std::endl;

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
