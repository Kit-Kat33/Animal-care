#include "button.h"
#define IDLE 0
#define PRESSED 1
#define HOVER 2

Button::Button(int buttonPosX, int buttonPosY,std::string image,std::string hoverImage,bool isDragable) {


	this->_buttonTex.loadFromFile(image);//load textures
	this->_hoverTex.loadFromFile(hoverImage);//Use the same buttonTex as hoverTex if hoverimage not wanted


	this->_shape.setTexture(this->_buttonTex);

	this->_buttonPosX = buttonPosX;

	this->_buttonPosY = buttonPosY;

	this->_buttonState = IDLE;

	this->_image = image;

	this->_isDragable = isDragable;



	this->_shape.setPosition(this->_buttonPosX, this->_buttonPosY);
}



const bool& Button::isHover() const {

	return this->_buttonState == HOVER;
}





const bool& Button::isPressed() const {

	return this->_buttonState == PRESSED;
}




void Button::update(const sf::RenderWindow& window) {

	sf::Vector2i mousePos = sf::Mouse::getPosition(window);
	// sf::Vector2i shapeScale =
	

	if (this->_shape.getGlobalBounds().contains(sf::Vector2f(mousePos))) {

		this->_shape.setTexture(this->_hoverTex);
		this->_buttonState = HOVER;

		if (sf::Mouse::isButtonPressed(sf::Mouse::Left)) {
			this->_buttonState = PRESSED;
		}

		if (sf::Mouse::isButtonPressed(sf::Mouse::Right) && this->_isDragable) {
			
			_shape.setPosition(mousePos.x - (this->_shape.getTextureRect().width/2), mousePos.y - (this->_shape.getTextureRect().height/2));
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
