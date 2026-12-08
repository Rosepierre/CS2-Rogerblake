#pragma once
#include <vector>
#include <string>

using namespace std;

class Player
{
    private:
        std::string _name = "Unknown Combatant.";
        int _pHealth = 30;
        int _pAttackpower = 10;
        vector<string> _inventory;

    public:
        int attack();
        void take_damage(int amount);
        void add_to_inventory(string item);
        string get_name();
        int get_health();
};