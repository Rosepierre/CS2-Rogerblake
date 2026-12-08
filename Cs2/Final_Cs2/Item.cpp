#include "Item.h"

Item::Item(string name, string effect, int amount)
{
    _item_name = name;
    _effect = effect;
    _effectAmount = amount;
}

string Item::get_name()
{
    return _item_name;
}

string Item::get_effect()
{
    return _effect;
}

int Item::get_effectAmount()
{
    return _effectAmount;
}