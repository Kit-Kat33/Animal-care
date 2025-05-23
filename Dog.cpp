#include<iostream>
#include "Dog.h"

using namespace std;


void Dog::set_DogName(const std::string& name) {

	_Name = name;

}

void Dog::set_DogFavoriteFood(const std::string& food) {

	_foodName = food;

}

void Dog::set_DogFavoriteToy(const std::string& toy) {

	_toyName = toy;
}


void Dog::Animal_Default(sf::RenderWindow& window) {

	setAnimal_File("animal/doggo.png");
	animal_screen(window);
}

void Dog::Animal_Sad(sf::RenderWindow& window) {

	setAnimal_File("animal/saddoggo.png");
	animal_screen(window);
}

void Dog::Animal_Happy(sf::RenderWindow& window){

	setAnimal_File("animal/happydoggo.png");
	animal_screen(window);
}

void Dog::animal_screen(sf::RenderWindow& window) {

	setAnimal_Background("backgrounds/dog_bg.png");
	Background_Draw(window);
	setAnimal_File(_animalfile);
	Animal_Draw(window);

}
