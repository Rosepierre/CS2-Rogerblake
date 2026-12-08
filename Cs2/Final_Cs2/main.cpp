#include <iostream>
#include <cstdlib>
#include "Player.h"
#include "Enemy.h"
#include "Item.h"
#include "Room.h"
#include "Dungeon.h"

using namespace std;

void clear_screen()
{
    system("clear");
}

int main()
{
    Player player;
    Dungeon dungeon;

    Enemy sailor("Drowned Sailor", 15, 4);
    Enemy cultist("Cultist", 20, 6);
    Enemy deepOne("Deep One", 30, 8);
    Enemy shoggoth("Shoggoth", 45, 12);
    Enemy ancientOne("The Ancient One", 70, 15);

    Item medkit("Medical Kit", "heal", 10);
    Item dagger("Silver Dagger", "attack", 3);
    Item elixir("Healing Elixir", "heal", 15);
    Item tome("Ancient Tome", "attack", 5);

    dungeon.add_room(new Room("You arrive at the abandoned docks. The water lies still beneath the rotting piers, undisturbed by wind or tide. The stench of stale rum and decaying fish clings to the air. No sailors remain. No ships await. Only the creaking of the wood welcomes you."));

    dungeon.add_room(new Room("You enter the Forgotten Library. Countless tomes gather dust upon their shelves, their pages surrendered to spiders and decay. Here lie the remnants of knowledge best left buried. Some of the writings appear almost familiar... almost human. A Drowned Sailor bars your passage.", &sailor, &medkit));

    dungeon.add_room(new Room("You discover the Ritual Chamber. The air reeks of blood, filth, and profane devotion. Whatever ceremonies transpired here were not intended for mortal eyes. The shadows stretch across the walls, watching your every movement. A Cultist stands guard.", &cultist, &dagger));

    dungeon.add_room(new Room("You descend into the Sunken City. A melancholy hue hangs over its impossible streets. Buildings twist and spiral, defying the laws of the world you once knew. No bustling crowds. No horses. No cars. This is a city in name alone. Perhaps this is what a city becomes when dreamed into existence by something that has never understood humanity. Something stirs beneath the water.", &deepOne, &elixir));

    dungeon.add_room(new Room("You enter the Ancient Temple. Its towering pillars vanish into darkness, while the walls seem to shift when left unobserved. This place was not built for the worship of man. Something older commands these halls. A Shoggoth blocks your path.", &shoggoth, &tome));

    dungeon.add_room(new Room("You have reached the Awakening Chamber. The air grows heavy. The water falls silent. Before you lies the source of this wretched corruption. An existence beyond mortal comprehension. The Ancient One awaits.", &ancientOne));

    Room* currentRoom = dungeon.get_firstRoom();

    clear_screen();
    cout << "====================================\n";
    cout << "          The Water's Tomb\n";
    cout << "====================================\n";

    cout << "Your investigation has led you beneath the abandoned coastal town.\n";
    cout << "Find the source of this otherworldly darkness and do try to survive.\n\n";

    while (currentRoom != nullptr && player.get_health() > 0)
    {
        cout << "\n------------------------------------\n";
        cout << currentRoom->get_description() << endl;
        cout << "Health: " << player.get_health() << endl;

        
        if (currentRoom->get_item() != nullptr)
        {
            Item* item = currentRoom->get_item();

            cout << "You found: " << item->get_name() << endl;

            player.add_to_inventory(item);
            currentRoom->set_item(nullptr);
        }

        bool roomCleared = false;

        while (!roomCleared && player.get_health() > 0)
        {
            Enemy* enemy = currentRoom->get_enemy();

            if (enemy != nullptr)
            {
                cout << "\nEnemy: " << enemy->eGet_name() << endl;
                cout << "Enemy Health: " << enemy->eGet_health() << endl;

                cout << "\n1. Attack\n";
                cout << "2. Use Item\n";
                cout << "Choice: ";

                int choice;
                cin >> choice;

                if (choice == 1)
                {
                    enemy->eTake_damage(player.attack());

                    cout << "You attack the " << enemy->eGet_name() << "!\n";

                    if (enemy->eGet_health() <= 0)
                    {
                        cout << "Enemy defeated!\n";
                        currentRoom->set_enemy(nullptr);
                    }
                    else
                    {
                        player.take_damage(enemy->eAttack());

                        cout << "The enemy attacks you!\n";
                    }
                }
                else if (choice == 2)
                {
                    player.show_inventory();

                    if (player.inventory_size() > 0)
                    {
                        cout << "Choose an item number (0 to cancel): ";

                        int itemChoice;
                        cin >> itemChoice;

                        if (itemChoice > 0)
                        {
                            if (!player.use_item(itemChoice - 1))
                            {
                                cout << "Invalid item choice.\n";
                            }
                        }
                    }
                }
                else
                {
                    cout << "Invalid choice.\n";
                }
            }
            else
            {
                cout << "\n1. Move Forward\n";
                cout << "2. Use Item\n";
                cout << "Choice: ";

                int choice;
                cin >> choice;

                if (choice == 1)
                {
                    currentRoom = currentRoom->get_nextRoom();
                    roomCleared = true;
                }
                else if (choice == 2)
                {
                    player.show_inventory();

                    if (player.inventory_size() > 0)
                    {
                        cout << "Choose an item number (0 to cancel): ";

                        int itemChoice;
                        cin >> itemChoice;

                        if (itemChoice > 0)
                        {
                            if (!player.use_item(itemChoice - 1))
                            {
                                cout << "Invalid item choice.\n";
                            }
                        }
                    }
                }
                else
                {
                    cout << "Invalid choice.\n";
                }
            }
        }
    }

    if (player.get_health() <= 0)
    {
        cout << "\nYou have fell pray to what you've swarn to kill.\n";
        cout << "The truth shall evermore be buried beneath the waves.\n";
    }
    else
    {
        cout << "\n====================================\n";
        cout << "             VICTORY!\n";
        cout << "====================================\n";
        cout << "The Ancient One has been defeated.\n";
        cout << "You have uncovered and ended this eldrich blight.\n";
    }

    return 0;
}