#ifndef ANIMALCHAIN_H

#define ANIMALCHAIN_H


#include "Pointer.h"
#include <random>
#include <stack>
#include <SFML/Graphics.hpp>

class AnimalChain : public Pointer {

private:

	Pointer* _newPointer;
	Pointer* _pointerTemp;
	Pointer* _pointerFirst;

	std::stack<int> _animals;

	int _randomValue;

	

public:
	AnimalChain();

	void _AnimalList();
	
	//~AnimalChain();

	

	int Random_Animal();

};


#endif
