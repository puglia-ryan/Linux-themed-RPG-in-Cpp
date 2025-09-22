
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/Clock.hpp>

class Game {
public:
  Game();
  ~Game();
  void run();

private:
  void pollEvents();
  void update(float dt);
  void render();

  sf::RenderWindow window;
  sf::Clock clock;
};
