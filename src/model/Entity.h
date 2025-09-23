#include <SFML/Graphics/RenderWindow.hpp>
#include <string>
class Entity {
private:
  std::string path;
  int hp, atk, maxHp;
  float xPos, yPos, moveSpeed;
  char direction;
  long lastProjectileFired;
  long prevHitTime;
  long shootCoolDown;
  const long hitCoolDown;

public:
  Entity(int hp, int atk, float xPos, float yPos, float moveSpeed,
         std::string path);
  virtual ~Entity() = default;
  int getHp() const;
  int getMaxHp() const;
  void setHp(int newHp);
  void loseHp(int dmgAmount);
  bool canTakeDmg();
  int getAtk() const;
  void setAtk(int newAtk);
  float getXpos() const;
  float getYpos() const;
  float getMoveSpeed() const;
  void setPos(float xPos, float yPos);
  void moveUp();
  void moveDown();
  void moveLeft();
  void moveRight();
  char getDirection() const;
  void setDirection(char direction);

  void update(float dt);
  void render(sf::RenderWindow &window) const;
};
