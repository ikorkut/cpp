#include "FlagTrap.hpp"

FlagTrap::FlagTrap()
{
    this->name = "Ellie";
    this->hit_points = 100;
    this->energy_points = 100;
    this->attack_damage = 30;
    std::cout << "Default FlagTrap is alive" << std::endl;
}

FlagTrap::FlagTrap(std::string name)
{
    this->name = name;
    this->hit_points = 100;
    this->energy_points = 100;
    this->attack_damage = 30;
    std::cout << "FlagTrap " << this->name << " is alive" << std::endl;
}

FlagTrap::FlagTrap(const FlagTrap& other)
{
    std::cout << "FlagTrap Copy constructor called" << std::endl;    
    *this = other;
}

FlagTrap::~FlagTrap()
{
    std::cout << "FlagTrap "  << this->name << " destroyed" << std::endl;
}

FlagTrap& FlagTrap::operator=(const FlagTrap& other)
{
    std::cout << "FlagTrap Copy assignment operator called" << std::endl;
	if(this != &other) {
	this->name = other.name;
	this->hit_points = other.hit_points;
	this->energy_points = other.energy_points;
    }
    return *this;
}

void FlagTrap::highFivesGuys()
{
    std::cout << "FlagTrap " << this->name << " High Five Guys!" << std::endl;
}