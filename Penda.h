#ifndef PENDA_H

#define PENDA_H

#include "Animal.h"
#include <string>

class Penda: public Animal{

public:
	Penda() :Animal("penda", "bamboo", "art kit", 0, 0) {}

	void animal_screen(sf::RenderWindow& window);

	void Animal_Sad(sf::RenderWindow& window);

	void Animal_Default(sf::RenderWindow& window);

	void Animal_Happy(sf::RenderWindow& window);

};

#endif

