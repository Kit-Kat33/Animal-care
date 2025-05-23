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

	std::string _animalfile;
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

	//animal emotions

	

	//clock,elispedTime()>=sf::Seconds(10)


	 int HungerBar(sf::Clock& clock, std::string favoritefood);

int BoredomBar(sf::Clock& clock,std::string favoritetoy);

	virtual void Animal_Default(sf::RenderWindow& window) = 0;
	virtual void Animal_Sad(sf::RenderWindow& window) = 0;
	virtual void Animal_Happy(sf::RenderWindow& window) = 0;
	virtual void animal_screen(sf::RenderWindow& window) = 0;
	
};



#endif
