
#pragma once
#include <string>
#include "Enemy.h"
#include "Item.h"

using namespace std;

class Room
{
    private:
        string _description = "A cool fucking idk fucking black fucking uh fucking its prolly a room with fish people who fishingly fish";

        Room* _nextRoom = nullptr;
        Enemy* _enemy = nullptr;
        Item* _item = nullptr;

    public:
        Room(string description, Enemy* enemy = nullptr, Item* item = nullptr);

        string get_description();
        Room* get_nextRoom();
        Enemy* get_enemy();
        Item* get_item();

        void set_nextRoom(Room* next);
        void set_enemy(Enemy* enemy);
        void set_item(Item* item);
};