#ifndef DOG_H

#define DOG_H

#include<string>
#include "Animal.h"

class Dog : public Animal{

private:
	//Animal _dog;
public:

	Dog() :Animal("dog", "meat", "tennis ball", 0, 0) {}

	void set_DogName(const std::string& name);
	void set_DogFavoriteFood(const std::string& food);
	void set_DogFavoriteToy(const std::string& toy);


	void Animal_Sad(sf::RenderWindow& window);
	void Animal_Default(sf::RenderWindow& window);
	void animal_screen(sf::RenderWindow& window);
	void Animal_Happy(sf::RenderWindow& window);

	//bool HungerBar(int hunger);
	//bool BoredomBar(int boredom);

	

};

#endif
