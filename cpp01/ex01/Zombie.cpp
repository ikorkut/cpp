#include "Zombie.hpp"

Zombie::Zombie()
{
}

Zombie::~Zombie()
{
    std::cout << "Zombie " << this->Name << " destroyed!" << std::endl;
}

void Zombie::announce()
{
    std::cout << this->Name << ": " << "BraiiiiiiinnnzzzZ..." << std::endl;
}

void Zombie::setName(std::string Name)
{
    this->Name = Name;
}