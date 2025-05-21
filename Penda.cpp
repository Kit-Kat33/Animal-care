#include "Penda.h"


void Penda::animal_screen(sf::RenderWindow& window) {

	Penda penda;

	penda.setAnimal_Background("backgrounds/penda_bg.png");
	penda.Background_Draw(window);
	penda.setAnimal_File("animal/penda.png");
	penda.Animal_Draw(window);

}
