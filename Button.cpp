#include "button.h"
#define IDLE 0
#define PRESSED 1
#define HOVER 2

Button::Button(int buttonPosX,int buttonPosY) {


	this->_buttonTex.loadFromFile("textures/arrow.png");
	this->_hoverTex.loadFromFile("textures/arrowhover.PNG");
	this->_shape.setTexture(this->_buttonTex);

	this->_buttonPosX = buttonPosX;

	this->_buttonState = IDLE;

	this->_shape.setPosition(this->_buttonPosX, this->_buttonPosY);
}

Button::~Button() {

}


const bool& Button::isHover() const {

	return this->_buttonState == HOVER;
}





const bool& Button::isPressed() const {

	return this->_buttonState == PRESSED;
}




void Button::update(const sf::RenderWindow& window) {

	sf::Vector2i mousePos = sf::Mouse::getPosition(window);

	if (this->_shape.getGlobalBounds().contains(sf::Vector2f(mousePos))) {

		this->_shape.setTexture(this->_hoverTex);
		this->_buttonState = HOVER;

		if (sf::Mouse::isButtonPressed(sf::Mouse::Left)) {
			this->_buttonState = PRESSED;
		}
	}
	else
	{
		this->_shape.setTexture(this->_buttonTex);
		this->_buttonState = IDLE;
	}
}	 

void Button::render(sf::RenderTarget& target) {
	target.draw(this->_shape);
}
