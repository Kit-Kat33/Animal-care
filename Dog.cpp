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

void Dog::animal_screen(sf::RenderWindow& window) {

	Dog dog;

	dog.setAnimal_Background("backgrounds/dog_bg.png");
	dog.Background_Draw(window);
	dog.setAnimal_File("animal/dog.jpg");
	dog.Animal_Draw(window);


}
