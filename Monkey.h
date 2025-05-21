#ifndef MONKEY_H

#define MONKEY_H

#include "Animal.h"
#include <string>

class Monkey: public Animal{

public:
	Monkey() :Animal("monkey", "banana", "plushie", 0, 0) {}

	void animal_screen(sf::RenderWindow& window);

};


#endif
