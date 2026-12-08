#pragma once
#include <string>

using namespace std;

class Item
{
    protected:
        string _item_name = "THING";
        string _effect = "Fucking idk";
        int _effectAmount = 0;
    
    public:
        Item(string name, string effect, int amount);

        string get_name();
        string get_effect();
        int get_effectAmount();

};