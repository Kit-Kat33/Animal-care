#ifndef ANIMAL_H

#define ANIMAL_H

#include<string>
#include <SFML/Graphics.hpp> 

class Animal {

protected:

	std::string _Name;
	std::string _foodName;
	std::string _toyName;
	int _Hunger;
	int _Boredom;
	int _AnimalScreen;
	sf::Texture _imageAnimal;

public:
	//constructor
	Animal() : Animal("unknown", "none", "none", 0, 0) {}
	Animal(const std::string& Name, const std::string& foodName,const std::string& toyName,int Hunger, int Boredom);

	//methodes
	std::string getAnimal_Name()const;
	std::string getFavorite_Food()const;
	std::string getFavorite_toy()const;

	void Animal_Display(sf::RenderWindow& window);

	bool getWindow()const;

	virtual int HungerBar();
	virtual int BoredomBar();

	virtual void set_NbScreen() = 0;
};



#endif
