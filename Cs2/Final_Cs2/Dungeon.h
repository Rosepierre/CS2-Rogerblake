#pragma once
#include "Room.h"

class Dungeon
{
private:
    Room* _firstRoom = nullptr;
    Room* _lastRoom = nullptr;

public:
    Dungeon();
    ~Dungeon();

    void add_room(Room* room);
    Room* get_firstRoom();
};