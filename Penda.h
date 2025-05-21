#ifndef PENDA_H

#define PENDA_H

#include "Animal.h"
#include <string>

class Penda: public Animal{

public:
	Penda() :Animal("penda", "bamboo", "art kit", 0, 0) {}

	void animal_screen(sf::RenderWindow& window);

};

#endif

