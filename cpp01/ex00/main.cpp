#include "Zombie.hpp"

int main()
{
    Zombie zombie1("Ellie");
    zombie1.announce();

    Zombie *zombie2 = newZombie("Manny");
    zombie2->announce();
    delete zombie2;
    
    randomChump("Sid");
    return 0;
}