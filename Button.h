#pragma once

#include <SFML/System.hpp>
#include <SFML/Graphics.hpp>
#include <iostream>

class Button
{
private:
	sf::Sprite _shape;
	sf::Texture _buttonTex;//button texture
	sf::Texture _hoverTex;//button hover icon

	int _buttonState;//Button state used to check if button is pressed,hovering or idle(not interacted with)

	int _buttonPosX;
	
	int _buttonPosY;
	
	bool _isDragable;
	
	std::string _image;
	std::string _hoverImage;
	
public:

	Button(int buttonPosX, int buttonPosY,std::string image,std::string hoverImage,bool isDragable);// constructor

	const bool& isHover() const;

	const bool& isPressed() const;
	
	void update(const sf::RenderWindow& window);//sees if the button is pressed,hovering or draging

	void render(sf::RenderTarget& target);//draws the button
};
