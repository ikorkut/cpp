#include "Zombie.hpp"

int main()
{
    Zombie *Horde;
    int zombie_number = 7;
    Horde = zombieHorde(zombie_number, "Rain");
    for(int i = 0; i < zombie_number; i++)
        Horde[i].announce();
    delete[] Horde;
    return 0;
}