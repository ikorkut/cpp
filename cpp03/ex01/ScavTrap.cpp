#include "ScavTrap.hpp"

ScavTrap::ScavTrap()
{
    this->name = "Ellie";
    this->hit_points = 100;
    this->energy_points = 50;
    this->attack_damage = 20;
    std::cout << "Default ScavTrap is alive" << std::endl;
}

ScavTrap::ScavTrap(std::string name)
{
    this->name = name;
    this->hit_points = 100;
    this->energy_points = 50;
    this->attack_damage = 20;
    std::cout << "ScavTrap " << this->name << " is alive" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap& other)
{
    std::cout << "ScavTrap Copy constructor called" << std::endl;    
    *this = other;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap "  << this->name << " destroyed" << std::endl;
}

ScavTrap& ScavTrap::operator=(const ScavTrap& other)
{
      std::cout << "ScavTrap Copy assignment operator called" << std::endl;
	if(this != &other) {
	this->name = other.name;
	this->hit_points = other.hit_points;
	this->energy_points = other.energy_points;
    }
    return *this;
}

void ScavTrap::attack(const std::string& target)
{
      if (this->hit_points <= 0 || this->energy_points <= 0) {
		std::cout << "ScavTrap " << this->name << " has no hit points or energy points left." << std::endl;
		return;
	}
	this->energy_points--;
	std::cout << "ScavTrap " << this->name << " attack " << target << ", causing " << this->attack_damage << " points of damage" << std::endl;
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << this->name << " is now in Gate keeper mode." << std::endl;
}