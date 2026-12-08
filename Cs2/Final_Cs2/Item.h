#pragma once
#include <string>

using namespace std;

class Item
{
    protected:
        string _item_name = "THING";
        string _effect = "Fucking idk";
    
    public:
        string get_name();
        string get_effect();

};