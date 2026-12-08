#include "Player.h"

int Player::attack()
{
    return _pAttackpower;
}

void Player::take_damage(int enemyAttack)
{
    _pHealth -= enemyAttack;

    if (_pHealth < 0)
    {
        _pHealth = 0;
    }
}

string Player::get_name()
{
    return _name;
}

int Player::get_health()
{
    return _pHealth;
}

void Player::add_to_inventory(Item* item)
{
    _inventory.push_back(item);
}

void Player::show_inventory()
{
    if (_inventory.empty())
    {
        cout << "Your inventory is empty.\n";
        return;
    }

    for (int i = 0; i < _inventory.size(); i++)
    {
        cout << i + 1 << ". " << _inventory[i]->get_name() << endl;
    }
}

int Player::inventory_size()
{
    return _inventory.size();
}

bool Player::use_item(int index)
{
    if (index < 0 || index >= _inventory.size())
    {
        return false;
    }

    Item* item = _inventory[index];

    if (item->get_effect() == "heal")
    {
        _pHealth += item->get_effectAmount();

        if (_pHealth > 30)
        {
            _pHealth = 30;
        }

        cout << "You restored your health!\n";
    }
    else if (item->get_effect() == "attack")
    {
        _pAttackpower += item->get_effectAmount();
        cout << "Your attack power increased!\n";
    }
    else
    {
        return false;
    }

    _inventory.erase(_inventory.begin() + index);
    return true;
}