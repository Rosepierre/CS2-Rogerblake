#include "Dungeon.h"

Dungeon::Dungeon()
{
    _firstRoom = nullptr;
    _lastRoom = nullptr;
}

Dungeon::~Dungeon()
{
    Room* current = _firstRoom;

    while (current != nullptr)
    {
        Room* next = current->get_nextRoom();
        delete current;
        current = next;
    }
}

void Dungeon::add_room(Room* room)
{
    if (_firstRoom == nullptr)
    {
        _firstRoom = room;
        _lastRoom = room;
    }
    else
    {
        _lastRoom->set_nextRoom(room);
        _lastRoom = room;
    }
}

Room* Dungeon::get_firstRoom()
{
    return _firstRoom;
}