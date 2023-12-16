#include "HumanB.hpp"

HumanB::HumanB(std::string name, Weapon *weapon)
{
    this->name = name;
    this->weapon = weapon;
}

HumanB::HumanB(std::string name)
{
    this->name = name;
    this->weapon = NULL;
}

HumanB::~HumanB(){}

void HumanB::setWeapon(Weapon &weapon)
{
    if (this->weapon != NULL)
    {
        delete this->weapon;
    }
    this->weapon = &weapon;
}

void HumanB::attack() const
{
    if (weapon != NULL) 
		std::cout << this->name << " attacks with his " << this->weapon->getType() << std::endl;
	else 
		std::cout << this->name << " doesn't have a weapon to attack." << std::endl;
}