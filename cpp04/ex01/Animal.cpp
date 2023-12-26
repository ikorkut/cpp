#include "Animal.hpp"

Animal::Animal() : type("")
{
    std::cout << "Animal: Default constructor called" << std::endl;
}

Animal::Animal(std::string const &type) : type(type)
{
    std::cout << "Animal: Parametrized constructor called" << std::endl;
}

Animal::Animal(const Animal &other)
{
    std::cout << "Animal: Copy constructor called" << std::endl;
    *this = other;
}

Animal::~Animal()
{
    std::cout << "Animal: Destructor called" << std::endl;
}


Animal &Animal::operator=(const Animal &other)
{
    std::cout << "Animal: Assignment operator overload called" << std::endl;
    if(this != &other)
        this->type = other.getType();
    return *this;
}

void Animal::makeSound() const
{
    std::cout << "Animal sound" << std::endl;
}

std::string Animal::getType() const
{
    return this->type;
}