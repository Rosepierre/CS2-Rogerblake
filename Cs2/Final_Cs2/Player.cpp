#include "Player.h"

int Player::attack()
{
    return _pAttackpower;
}

void Player::take_damage(int enemyAttack)
{
    _pHealth = _pHealth - enemyAttack;
}

string Player::get_name()
{
    return _name;
}

int Player::get_health()
{
    return _pHealth;
}

void Player::add_to_inventory(string item)
{
    _inventory.push_back(item);
}