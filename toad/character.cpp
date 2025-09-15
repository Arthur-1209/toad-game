#include "character.h"
#include <SFML/Graphics.hpp>
#include <iostream>
using namespace std;
Character::Character() {
    states = "idle";
    timing = 0;
}
void Character::setstate(string state)
{
    states = state;
    if (state == "jump"){
        velocityY = jumpStrength; // Set initial jump velocity
    }
    timing = 0; // Reset timing when state changes
}
void Character::draw(sf::RenderWindow &window) {

    sf::RectangleShape Toad(sf::Vector2f(10, 50));
    Toad.setFillColor(sf::Color::Red);
        velocityY += gravity;
        posY =100+velocityY*timing + 0.5f * gravity * timing * timing; // s = 0 + forca do pulo * frame + 0.5 * gravidade * frame^2
        // if (posY >=100.0f) {
        //     posY = 100.0f;
        //     velocityY = 0.0f;
        //     states = "idle";
        //     timing = 0;
        // } else {
        //     timing++;
        // }
        timing++;
        velocityY += gravity;
        posX+= velocityX;
        position[0] = posX;
        position[1] = posY;
        if (timing ==40) {
            posY = 100.0f;
            velocityY = 0.0f;
            states = "idle";

        }

        Toad.setPosition(posX, posY);
        
    // Set position for jump state
    if (states == "jump") {
        Toad.setPosition(posX, posY);
    }

    window.draw(Toad);
}