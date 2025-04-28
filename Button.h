#include <SFML/Graphics.hpp>
#include <iostream>
#include <Windows.h>
int main() {
    sf::RenderWindow window(sf::VideoMode(1000,800), "Interactive Button");

    // Button properties
   // sf::RectangleShape button(sf::Vector2f(100, 50));
   // button.setFillColor(sf::Color::Blue);
    //button.setPosition(100, 100);


    sf::Texture texture;
  

    if (!texture.loadFromFile("arrow.png"))
        return EXIT_FAILURE;
    sf::Sprite button(texture);
    button.setPosition(100, 100);
    // Button text (optional)
    sf::Font font;
    if (!font.loadFromFile("DMSerifText-Italic.ttf")) { // Replace "arial.ttf" with your font file
        std::cerr << "Error loading font!" << std::endl;
    }
    sf::Text buttonText("SKIBIDI", font, 20);
    buttonText.setFillColor(sf::Color::Red);
    buttonText.setPosition(button.getPosition() + sf::Vector2f(100, 100));

  
    while (window.isOpen()) {
        // Event handling
        sf::Event event;
        while (window.pollEvent(event)) {

            if (event.type == sf::Event::Closed)
                window.close();

            if (event.type == sf::Event::MouseButtonPressed) {

                if (event.mouseButton.button == sf::Mouse::Left) {

                    // Check if the click was inside the button
                    sf::Vector2i mousePosition = sf::Mouse::getPosition(window);

                    if (button.getGlobalBounds().contains(sf::Vector2f(mousePosition))) {


                        sf::Texture background;
                        if (!background.loadFromFile("pfp.jpg"))
                            return EXIT_FAILURE;
                        sf::Sprite sprite_bg(background);
                        window.clear();
                        window.draw(sprite_bg);
                        window.display();
                        std::cout << "Button Clicked!" << std::endl;
                        Sleep(1000);
                        // Add your button action here (e.g., change game state, etc.)
                    }
                }
            }
        }

    
        window.clear();
        window.draw(button);
        window.draw(buttonText);
        window.display();
    }
    return 0;
}
