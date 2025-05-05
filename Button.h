#pragma once

#include <SFML/System.hpp>
#include <SFML/Graphics.hpp>
#include <iostream>

class Button
{
private:
	sf::Sprite _shape;
	sf::Texture _buttonTex;
	sf::Texture _hoverTex;
	int _buttonState;
	int _buttonPosX;
	int _buttonPosY;
	bool dragable;
	std::string image;
	std::string hoverimage;
public:

	Button(int buttonPosX, int buttonPosY);//complet constructor
	~Button();
	const bool& isHover() const;
	const bool& isPressed() const;
	
	void update(const sf::RenderWindow& window);
	void render(sf::RenderTarget& target);
};
