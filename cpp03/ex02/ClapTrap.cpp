#include "ClapTrap.hpp"

ClapTrap::ClapTrap():name("Ellie"), hit_points(10), energy_points(10), attack_damage(0)
{
    std::cout << "Default ClapTrap is alive" << std::endl;
}

ClapTrap::ClapTrap(std::string name)
{
	this->name = name;
	this->hit_points = 10;
	this->energy_points = 10;
	this->attack_damage = 0;
    std::cout << "ClapTrap " << this->name << " is alive" << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other) 
{
     std::cout << "ClapTrap Copy constructor called" << std::endl;    
    *this = other;
}

ClapTrap::~ClapTrap(){std::cout << "ClapTrap "  << this->name << " destroyed" << std::endl;}

ClapTrap& ClapTrap::operator=(const ClapTrap& other) {
    std::cout << "ClapTrap Copy assignment operator called" << std::endl;
	if(this != &other) {
	this->name = other.name;
	this->hit_points = other.hit_points;
	this->energy_points = other.energy_points;
	this->attack_damage = other.attack_damage;
	}
	return *this;
}

void ClapTrap::attack(const std::string& target)
{
    if (this->hit_points <= 0 || this->energy_points <= 0) {
		std::cout << "ClapTrap " << this->name << " has no hit points or energy points left." << std::endl;
		return;
	}
	this->energy_points--;
	std::cout << "ClapTrap " << this->name << " attack " << target << ", causing " << this->attack_damage << " points of damage" << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (this->hit_points <= 0 || this->energy_points <= 0) {
		std::cout << "ClapTrap " << this->name << " has no hit points or energy points left." << std::endl;
		return;
	}
    std::cout << "ClapTrap "<< this->name << " has taken " << amount << " points of damage" << std::endl;
	this->hit_points -= amount;
}

void ClapTrap::beRepaired(unsigned int amount)
{
     if (this->hit_points <= 0 || this->energy_points <= 0) {
		std::cout << "ClapTrap " << this->name << " has no hit points or energy points left." << std::endl;
		return;
	}
    this->hit_points += amount;
	this->energy_points--;
	std::cout << "ClapTrap " << this->name << " has repaired " << amount << " hit points" << std::endl;
}