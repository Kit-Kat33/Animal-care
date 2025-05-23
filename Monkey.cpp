#include "Monkey.h"


void Monkey::animal_screen(sf::RenderWindow& window) {


	setAnimal_Background("backgrounds/monkey_bg.png");
	Background_Draw(window);
	setAnimal_File(_animalfile);
	Animal_Draw(window);


}

void Monkey::Animal_Sad(sf::RenderWindow& window) {

	setAnimal_File("animal/sadmonkey.png");
	animal_screen(window);
}

void Monkey::Animal_Default(sf::RenderWindow& window) {

	setAnimal_File("animal/monkey.png");
	animal_screen(window);

}

void Monkey::Animal_Happy(sf::RenderWindow& window) {

	setAnimal_File("animal/happymonkey.png");
	animal_screen(window);
}

