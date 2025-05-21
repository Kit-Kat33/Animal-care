#include "Monkey.h"


void Monkey::animal_screen(sf::RenderWindow& window) {

	Monkey monkey;

	monkey.setAnimal_Background("backgrounds/monkey_bg.png");
	monkey.Background_Draw(window);
	monkey.setAnimal_File("animal/monkey.png");
	monkey.Animal_Draw(window);


}
