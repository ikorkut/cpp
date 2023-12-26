#include "Dog.hpp"

Dog::Dog()
{
    this->type = "Dog";
    std::cout << "Dog: Default constructor called" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other)
{
    std::cout << "Dog: Copy constructor called" << std::endl;
    *this = other;
}

Dog::~Dog()
{
     std::cout << "Dog: Destructor called" << std::endl;
}

Dog &Dog::operator=(const Dog &other)
{
       std::cout << "Dog: Assignment operator overload called" << std::endl;
    if(this != &other)
    {
        this->type = other.getType();
        *(this->brain) = *(other.brain);
    }
    return *this;
}

void Dog::makeSound() const
{
    std::cout << "Bark" << std::endl;
}