#include <string>
class Entity {
  private:
    std::string path;
    int hp, atk, maxHp;
    double xPos, yPos, moveSpeed;
    char direction;
    long lastProjectileFired;
    long prevHitTime;
    long shootCoolDown;
    const long hitCoolDown;

  public:
    Entity();
    ~Entity();
    int getHp();
    int getMaxHp();
    void setHp(int newHp);
    void loseHp(int dmgAmount);
    bool canTakeDmg();
    int getAtk();
    void setAtk();
    double getXpos();
    double getYpos();
    double getMoveSpeed();
    void setPos(double xPos, double yPos);
    void moveUp();
    void moveDown();
    void moveLeft();
    void moveRight();
    char getDirection();
    void setDirection(char direction);
};
