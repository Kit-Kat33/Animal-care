#ifndef POINTER_H

#define POINTER_H

#include<iostream>
#include "Dog.h"
#include "Giraffe.h"
#include "Monkey.h"
#include "Penda.h"


class Pointer {

public:

	Dog _dog;
	Giraffe _giraffe;
	Monkey _monkey;
	Penda _penda;

	int _animalValue;
	Pointer* _pointing;

	Pointer();
};

#endif
