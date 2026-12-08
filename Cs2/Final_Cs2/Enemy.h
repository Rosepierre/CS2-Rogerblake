#pragma once
#include <string>

using namespace std;

class Enemy
{
    protected:
        string _name = "Unknown Enemy.";
        int _eHealth = 15;
        int _eAttackpower = 4;
       
    public:
    Enemy(string name, int health, int attackPower);

    int eAttack();
    void eTake_damage(int amount);
    string eGet_name();
    int eGet_health();

};
