#ifndef ANIMAL_H

#define ANIMAL_H
#define GAME_START 2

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
	sf::Texture _imageBackground;

public:
	//constructor
	Animal() : Animal("unknown", "none", "none", 0, 0) {}
	Animal(const std::string& Name, const std::string& foodName,const std::string& toyName,int Hunger, int Boredom);

	//methodes
	std::string getAnimal_Name()const;
	std::string getFavorite_Food()const;
	std::string getFavorite_toy()const;

	//display parameters
	void setAnimal_Background(const std::string& bgfile);
	void Background_Draw(sf::RenderWindow& window);
	void setAnimal_File(const std::string& filename);
	void Animal_Draw(sf::RenderWindow& window);


	virtual int HungerBar();
	virtual int BoredomBar();

	virtual void animal_screen(sf::RenderWindow& window) = 0;
	
};



#endif
