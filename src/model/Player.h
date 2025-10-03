#pragma once
#include "Entity.h"
#include <SFML/Window/Keyboard.hpp>

class Player : public Entity {
  public:
    explicit Player(float x, float y)
      : Entity(100, 10, x, y, 5.f, "../../assets/idle1.png") {}

    void handleInput(float dt) {
      if (sf::Keyboard::isKeyPressed(sf::Keyboard::W) ||
            sf::Keyboard::isKeyPressed(sf::Keyboard::Up)) {
        moveUp();
        setDirection('u');
      }
      if (sf::Keyboard::isKeyPressed(sf::Keyboard::S) ||
            sf::Keyboard::isKeyPressed(sf::Keyboard::Down)) {
        moveDown();
        setDirection('d');
      }
      if (sf::Keyboard::isKeyPressed(sf::Keyboard::A) ||
            sf::Keyboard::isKeyPressed(sf::Keyboard::Left)) {
        moveLeft();
        setDirection('l');
      }
      if (sf::Keyboard::isKeyPressed(sf::Keyboard::D) ||
            sf::Keyboard::isKeyPressed(sf::Keyboard::Right)) {
        moveRight();
        setDirection('r');
      }
    }
};
