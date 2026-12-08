#pragma once
#include <iostream>
#include <string>
#include <vector>
#include "Item.h"

using namespace std;

class Player
{
    private:
        string _name = "Unknown Combatant.";
        int _pHealth = 30;
        int _pAttackpower = 10;
        vector<Item*> _inventory;

    public:
        int attack();
        void take_damage(int enemyAttack);
        void add_to_inventory(Item* item);
        string get_name();
        int get_health();

        void show_inventory();
        int inventory_size();
        bool use_item(int index);
};