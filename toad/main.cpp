#include <SFML/Graphics.hpp>
#include <iostream>
#include <chrono>
#include "menu.h"
#include "character.h"
int main()
{
    sf::RenderWindow window(sf::VideoMode(1800, 700), "toad");
    bool menu = false;
    Character character;
    auto last=0;
    window.clear(sf::Color::Black);
    while (window.isOpen())
    {

        sf::Event event;
        while (window.pollEvent(event))
        {

            if (event.type == sf::Event::Closed){
                window.close();
            }else if (event.type == sf::Event::KeyPressed){
                if (event.key.code == sf::Keyboard::Escape){
                   
                   if( menu == true){
                    menu=false;
                    std::cout << "Menu toggled off" << std::endl;
                   }
                   
                   else if( menu == false){
                    menu=true;
                    std::cout << "Menu toggled" << std::endl;
                   }
                }
                else if (event.key.code == sf::Keyboard::Space and menu == false){
                    character.setstate("jump");
                }
            }
            if (menu == true){
                Menu menu;
                menu.activate(window);
            }else{
                window.clear();
                cout << "Drawing" <<character.position[1]<<":"<< character.timing<< std::endl;
                character.draw(window);
            }
        }

        window.display();
    }

    return 0;
}//s=0+forca do pulo*frame+0.5*10*frame^2