#ifndef GIRAFFE_H

#define GIRAFFE_H

#include<string>
#include "Animal.h"



class Giraffe: public Animal {

public:
Giraffe() :Animal("giraffe", "apricot", "piano", 0, 0) {}

void animal_screen(sf::RenderWindow& window);
};

#endif

