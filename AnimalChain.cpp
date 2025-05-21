#include "AnimalChain.h"
#include <iostream>

using namespace std;

AnimalChain::AnimalChain() {

	this->_newPointer = nullptr;
	this->_pointerFirst = nullptr;
	this->_pointerTemp = nullptr;

	srand(time(nullptr));

	this->_randomValue = rand() % 4 + 1;
	
}


void  AnimalChain::_AnimalList() {

	int value;
	for (value = 1; value < 5; value++) {

		_newPointer = new Pointer;
		_newPointer->_animalValue = value;
		_newPointer->_pointing = nullptr;

		if (value == 1) {
			_pointerFirst = _newPointer;
		}
		else
			_pointerTemp->_pointing = _newPointer;

		_pointerTemp = _newPointer;

	}
	
}




int AnimalChain::Random_Animal() {

	Pointer* temp = _pointerFirst;



	


	while (_randomValue >= temp->_animalValue && temp != nullptr) {

		if (_randomValue == temp->_animalValue) {

			return temp->_animalValue;

		}

		temp = temp->_pointing;

	}
	
	
}
