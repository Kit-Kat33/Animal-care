#include "Penda.h"


void Penda::animal_screen(sf::RenderWindow& window) {

	
	setAnimal_Background("backgrounds/penda_bg.png");
	Background_Draw(window);
	setAnimal_File(_animalfile);
	Animal_Draw(window);

}

void Penda::Animal_Sad(sf::RenderWindow& window) {

	setAnimal_File("animal/sadpenda.png");
	animal_screen(window);
}

void Penda::Animal_Default(sf::RenderWindow& window) {

	setAnimal_File("animal/penda.png");
	animal_screen(window);

}

void Penda::Animal_Happy(sf::RenderWindow& window) {

	setAnimal_File("animal/happypenda.png");
	animal_screen(window);
}

