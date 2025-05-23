#ifndef MONKEY_H

#define MONKEY_H

#include "Animal.h"
#include <string>

class Monkey: public Animal{

public:
	Monkey() :Animal("monkey", "banana", "plushie", 0, 0) {}

	void animal_screen(sf::RenderWindow& window);

	void Animal_Sad(sf::RenderWindow& window);

	void Animal_Default(sf::RenderWindow& window);

	void Animal_Happy(sf::RenderWindow& window);

};


#endif
