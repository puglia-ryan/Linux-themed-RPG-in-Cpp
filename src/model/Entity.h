#include <string>
class Entity {
  private:
    std::string path;
    int hp, atk, maxHp;
    double xPos, yPos, moveSpeed;
    std::string direction;
    long lastProjectileFired;
    long prevHitTime;
    long shootCoolDown;
};
