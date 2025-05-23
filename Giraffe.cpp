#include "Giraffe.h"

void Giraffe:: animal_screen(sf::RenderWindow& window) {

	setAnimal_Background("backgrounds/giraffe_bg.jpg");
	Background_Draw(window);
	setAnimal_File(_animalfile);
	Animal_Draw(window);

}


void Giraffe::Animal_Sad(sf::RenderWindow& window) {

	setAnimal_File("animal/sadgiraffey.png");
	animal_screen(window);
}

void Giraffe::Animal_Default(sf::RenderWindow& window) {

	setAnimal_File("animal/giraffey.png");
	animal_screen(window);

}

void Giraffe::Animal_Happy(sf::RenderWindow& window) {

	setAnimal_File("animal/happygiraffey.png");
	animal_screen(window);
}


