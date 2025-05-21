#include "Giraffe.h"

void Giraffe:: animal_screen(sf::RenderWindow& window) {

	Giraffe giraffe;

	giraffe.setAnimal_Background("backgrounds/giraffe_bg.jpg");
	giraffe.Background_Draw(window);
	giraffe.setAnimal_File("animal/giraffey.png");
	giraffe.Animal_Draw(window);

}
