#include "ScavTrap.hpp"

int main()
{
    ScavTrap a;
    ScavTrap b("Manny");

    a.attack("Tigers");
    b.takeDamage(40);
    b.attack("a wolf");
    b.beRepaired(20);
    a.takeDamage(10);
    a.guardGate();
    b.guardGate();
}