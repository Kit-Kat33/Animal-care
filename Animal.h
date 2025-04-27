#ifndef ANIMAL_H

#define ANIMAL_H

#include<string>

class Animal {

protected:

	std::string _Name;
	std::string _foodName;
	std::string _toyName;
	int _Hunger;
	int _Boredom;

public:
	//constructor
	Animal() : Animal("unknown", "none", "none", 0, 0) {}
	Animal(const std::string& Name, const std::string& foodName,const std::string& toyName,int Hunger, int Boredom);

	//methodes
	void Animal_Name(const std::string& Name);
	void Favorite_Food(const std::string& foodName);
	void Favorite_toy(const std::string& toyName);

	virtual int HungerBar();
	virtual int BoredomBar();

};



#endif
