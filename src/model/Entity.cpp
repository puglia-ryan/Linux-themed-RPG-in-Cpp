#include "Entity.h"
#include <iostream>

Entity::Entity(int hp, int atk, float xPos, float yPos, float moveSpeed,
               const std::string &path)
    : hp(hp), atk(atk), maxHp(hp), moveSpeed(moveSpeed), direction('d'),
      position(xPos, yPos), lastProjectileFired(0), prevHitTime(0),
      shootCoolDown(500), // ms
      hitCoolDown(500)    // ms
{
  // Try to load a texture
  if (texture.loadFromFile(path)) {
    sprite.setTexture(texture);
    sprite.setPosition(position);
  } else {
    // Fallback: simple rectangle shape
    fallbackShape.setSize({40.f, 40.f});
    fallbackShape.setFillColor(sf::Color::Red);
    fallbackShape.setPosition(position);
    std::cerr << "Warning: Failed to load texture, using rectangle shape.\n";
  }
}

Entity::~Entity() = default;

void Entity::update(float deltaTime) {
  // Update sprite/shape position based on internal state
  if (sprite.getTexture()) {
    sprite.setPosition(position);
  } else {
    fallbackShape.setPosition(position);
  }

  // Example: implement cooldown timers with deltaTime
  // (not yet fully functional – placeholder)
  prevHitTime += static_cast<long>(deltaTime * 1000);
  lastProjectileFired += static_cast<long>(deltaTime * 1000);
}

void Entity::render(sf::RenderWindow &window) const {
  if (sprite.getTexture()) {
    window.draw(sprite);
  } else {
    window.draw(fallbackShape);
  }
}

// --- Accessors ---
int Entity::getHp() const { return hp; }
int Entity::getMaxHp() const { return maxHp; }
int Entity::getAtk() const { return atk; }
float Entity::getXpos() const { return position.x; }
float Entity::getYpos() const { return position.y; }
float Entity::getMoveSpeed() const { return moveSpeed; }
char Entity::getDirection() const { return direction; }

// --- Mutators ---
void Entity::setHp(int newHp) { hp = newHp; }
void Entity::loseHp(int dmgAmount) {
  if (canTakeDmg()) {
    setHp(hp - dmgAmount);
  }
}
bool Entity::canTakeDmg() { return true; } // to be implemented
void Entity::setAtk(int newAtk) { atk = newAtk; }
void Entity::setPos(float xPos, float yPos) { position = {xPos, yPos}; }

void Entity::moveUp() { position.y -= moveSpeed; }
void Entity::moveDown() { position.y += moveSpeed; }
void Entity::moveLeft() { position.x -= moveSpeed; }
void Entity::moveRight() { position.x += moveSpeed; }

void Entity::setDirection(char d) { direction = d; }
