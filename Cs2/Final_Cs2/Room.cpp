#include "Room.h"

Room::Room(string description, Enemy* enemy, Item* item)
{
    _description = description;
    _enemy = enemy;
    _item = item;
}

string Room::get_description()
{
    return _description;
}

Room* Room::get_nextRoom()
{
    return _nextRoom;
}

Enemy* Room::get_enemy()
{
    return _enemy;
}

Item* Room::get_item()
{
    return _item;
}

void Room::set_nextRoom(Room* next)
{
    _nextRoom = next;
}

void Room::set_enemy(Enemy* enemy)
{
    _enemy = enemy;
}

void Room::set_item(Item* item)
{
    _item = item;
}