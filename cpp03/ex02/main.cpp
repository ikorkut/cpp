#include "FlagTrap.hpp"

int main()
{
    FlagTrap a;
    FlagTrap b("Manny");

    a.attack("Tigers");
    b.takeDamage(40);
    b.attack("a wolf");
    b.beRepaired(20);
    a.takeDamage(10);
    a.highFivesGuys();
    b.highFivesGuys();
}