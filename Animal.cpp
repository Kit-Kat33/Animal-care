#include <iostream>
#include "Animal.h"

#define ANIMALSCREEN 4

using namespace std;

Animal::Animal(const std::string& Name, const std::string& foodName, const std::string& toyName, int Hunger,int Boredom) {

	this->_Name = Name;
	this->_foodName = foodName;
	this->_toyName = toyName;
	this->_Hunger = Hunger;
	this->_Boredom = Boredom;

}


string Animal::getAnimal_Name() const{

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

	this->_imageAnimal.loadFromFile(filename);
}

void Animal::Animal_Draw(sf::RenderWindow& window) {

	sf::Sprite imageLoader(_imageAnimal);

	if (GAME_START) {
		window.draw(imageLoader);
	}

}




int Animal::HungerBar() {
	
	bool isHungry;

	if (_Hunger == 10) {
		isHungry = true;
	}
	else
		isHungry = false;

	return isHungry;
	
}

int Animal::BoredomBar() {

	bool isBored;

	if (_Boredom == 10) {
		isBored = true;
	}
	else
		isBored = false;

	return isBored;
}
