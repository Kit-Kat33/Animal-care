#include <iostream>
#include "Animal.h"

#define ANIMALSCREEN 4

using namespace std;

Animal::Animal(const std::string& Name, const std::string& foodName, const std::string& toyName, int Hunger, int Boredom) {

	this->_Name = Name;
	this->_foodName = foodName;
	this->_toyName = toyName;
	this->_Hunger = 3;
	this->_Boredom = 3;

}


string Animal::getAnimal_Name() const {

	return _Name;

}

string Animal::getFavorite_Food()const {

	return _foodName;

}

string Animal::getFavorite_toy()const {
	return _toyName;
}


void Animal::setAnimal_Background(const std::string& bgfile) {
	this->_imageBackground.loadFromFile(bgfile);
}

void Animal::Background_Draw(sf::RenderWindow& window) {

	sf::Sprite Loader(_imageBackground);

	if (GAME_START) {
		window.draw(Loader);
	}
}

void Animal::setAnimal_File(const string& filename) {
	_animalfile = filename;
	this->_imageAnimal.loadFromFile(_animalfile);
}

void Animal::Animal_Draw(sf::RenderWindow& window) {

	sf::Sprite imageLoader(_imageAnimal);

	if (GAME_START) {
		window.draw(imageLoader);
	}

}




int Animal::HungerBar(sf::Clock& clock, std::string favoritefood) {

	if (clock.getElapsedTime() >= sf::seconds(5) && this->_Hunger < 7 && this->_Hunger>0) {
		this->_Hunger--;
		clock.restart();
	}
	return this->_Hunger;
}

int Animal::BoredomBar(sf::Clock& clock,std::string favoritetoy) {
	
	
	
	if (clock.getElapsedTime() >= sf::seconds(5)&& this->_Boredom<7 && this->_Boredom>0) {
		this->_Boredom--;
		clock.restart();
	}
		//passed 2 minutes, change display file of the bar
	
	

	//if favorite food given,change display file of the bar

	//if other food is given,dog becomes sad dog


	
	
	return this->_Boredom;
	
	
}
