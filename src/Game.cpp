#include "Game.h"
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Window/Event.hpp>
#include <SFML/Window/WindowStyle.hpp>

Game::Game() : window({800, 800}, "RPG Game") {}
Game::~Game() {}

void Game::run() {
  while (window.isOpen()) {
    float dt = clock.restart().asSeconds();
    pollEvents();
    update(dt);
    render();
  }
}

void Game::pollEvents() {
  sf::Event evt;
  while (window.pollEvent(evt)) {
    if (evt.type == sf::Event::Closed ||
        (evt.type == sf::Event::KeyPressed &&
         evt.key.code == sf::Keyboard::Escape)) {
      window.close();
    }
  }
}

void Game::update(float dt) {}

void Game::render() {
  window.clear();
  window.display();
}
