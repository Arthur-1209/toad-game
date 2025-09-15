#ifndef CHARACTER_H
#define CHARACTER_H
#include <string>
#include <SFML/Graphics.hpp>
using namespace std;
class Character
{
private:
    string states;
    float posX = 100.0f;
    float posY = 100.0f;
    float velocityY = 0.0f;
    float velocityX = 0.0f;
    float gravity = -2;
    float jumpStrength = 4.0f;
    float moveSpeed = 4.0f;
public:
    int timing ;
    float position[2] = {posX, posY}; // x,y
    Character(/* args */);
    void draw(sf::RenderWindow &window);
    void setstate(string state);
};

#endif