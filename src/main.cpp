#include <SFML/Graphics.hpp>
#include "../include/vehicle.h"
#include <iostream>
#include <memory>

sf::Text CreateText(const sf::Font& font, const std::string& textString, uint8_t characterSize);

int main()
{
	// Get window height and width
	sf::Vector2u screenResolution = sf::VideoMode::getDesktopMode().size;
	sf::RenderWindow window( sf::VideoMode( screenResolution ), "Telem_Test" );

	//Test Vehicle class
	Vehicle car {60,"Mercedes-Benz X-Class (W470)"};
	Vehicle car1 {130,"Porsche 911"};
	Vehicle car2 {120,"Audi R8"};
	Vehicle car3 {105,"Nissan Skyline GTR"};

	sf::Font font;
	if (!font.openFromFile("../../../../fonts/CascadiaMono.ttf")) {}

	sf::Text text = CreateText(font, car.GetVehicleName(), 28);
	sf::Text text1 = CreateText(font, car1.GetVehicleName(), 28);
	sf::Text text2 = CreateText(font, car2.GetVehicleName(), 28);
	sf::Text text3 = CreateText(font, car3.GetVehicleName(), 28);

	// Vector of cars
	std::vector<sf::Text> texts;
	texts.push_back(text);
	texts.push_back(text1);
	texts.push_back(text2);
	texts.push_back(text3);

	float startY = 10.f;
	float spacing = 30.f;

	for (size_t i = 0; i < texts.size(); ++i)
	{
		texts[i].setPosition({ 10.f, startY + i * spacing });
	}

	

	while ( window.isOpen() )
	{
		while ( const std::optional event = window.pollEvent() )
		{
			if ( event->is<sf::Event::Closed>() )
				window.close();
		}

		window.clear();
		
		for (auto& text : texts)
		{
			window.draw(text);
		}

		window.display();
	}
}


sf::Text CreateText(const sf::Font& font, const std::string& textString, uint8_t characterSize)
{
	sf::Text text(font);
	text.setString(textString);
	text.setCharacterSize(characterSize);
	return text;
}
