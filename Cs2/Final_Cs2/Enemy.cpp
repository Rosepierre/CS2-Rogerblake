#include "Enemy.h"

int Enemy::eAttack()
{
    return _eAttackpower;
}

void Enemy::eTake_damage(int amount)
{
    _eHealth = _eHealth - amount;
}

string Enemy::eGet_name()
{
    return _name;
}

int Enemy::eGet_health()
{
    return _eHealth;
}