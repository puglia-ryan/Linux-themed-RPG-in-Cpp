#pragma once
#include <SFML/Graphics.hpp>
#include <string>

class Entity {
protected:
  // Core stats
  int hp, atk, maxHp;
  float moveSpeed;
  char direction;

  // Position & graphics
  sf::Vector2f position;
  sf::Texture texture;
  sf::Sprite sprite;
  sf::RectangleShape fallbackShape; // optional simple shape if no texture

  // Timing (damage/shoot cooldowns)
  long lastProjectileFired;
  long prevHitTime;
  long shootCoolDown;
  const long hitCoolDown;

public:
  Entity(int hp, int atk, float xPos, float yPos, float moveSpeed,
         const std::string &path);
  virtual ~Entity();

  // --- Game loop ---
  virtual void update(float deltaTime); // movement, cooldowns, etc.
  virtual void render(sf::RenderWindow &window) const;

  // --- Accessors ---
  int getHp() const;
  int getMaxHp() const;
  int getAtk() const;
  float getXpos() const;
  float getYpos() const;
  float getMoveSpeed() const;
  char getDirection() const;

  // --- Mutators ---
  void setHp(int newHp);
  void loseHp(int dmgAmount);
  bool canTakeDmg();
  void setAtk(int newAtk);
  void setPos(float xPos, float yPos);
  void moveUp();
  void moveDown();
  void moveLeft();
  void moveRight();
  void setDirection(char direction);
};
