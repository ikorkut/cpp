#include "ClapTrap.hpp"

int main()
{
    ClapTrap clapTrap_1("Manny");
    ClapTrap clapTrap_2;
    clapTrap_1.attack("Diego");
    clapTrap_1.takeDamage(2);
    clapTrap_2.attack("Diego");
    clapTrap_1.beRepaired(1);
    clapTrap_1.takeDamage(8);
    clapTrap_2.takeDamage(2);
    clapTrap_1.attack("Other Tigers");
    clapTrap_1.takeDamage(5);
    clapTrap_1.attack("Diego");
    return(0);
}