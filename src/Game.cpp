#include "Game.h"
#include "model/Player.h"
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/Window/Event.hpp>
#include <SFML/Window/WindowStyle.hpp>
#include <memory>

Game::Game() : window({800, 800}, "RPG Game") {
  window.setFramerateLimit(60);
  player = std::make_unique<Player>(400.f, 400.f);
}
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

void Game::update(float dt) {
  player->handleInput(dt);
  player->update(dt);
}

void Game::render() {
  window.clear();
  player->render(window);
  window.display();
}
