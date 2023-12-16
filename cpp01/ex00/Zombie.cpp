#include "Zombie.hpp"

Zombie::Zombie(std::string Name)
{
    this->Name = Name;
}

Zombie::~Zombie()
{
    std::cout << "Zombie " << this->Name << " destroyed!" << std::endl;
}

void Zombie::announce()
{
    std::cout << this->Name << ": " << "BraiiiiiiinnnzzzZ..." << std::endl;
}