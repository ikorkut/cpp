#include "Cat.hpp"

Cat::Cat()
{
    this->type = "Cat";
    std::cout << "Cat: Default constructor called" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other)
{
    std::cout << "Cat: Copy constructor called" << std::endl;
    *this = other;
}

Cat::~Cat()
{
     std::cout << "Cat: Destructor called" << std::endl;
}

Cat &Cat::operator=(const Cat &other)
{
       std::cout << "Cat: Assignment operator overload called" << std::endl;
    if(this != &other)
    {
        this->type = other.getType();
        *(this->brain) = *(other.brain);
    }
    return *this;
}

void Cat::makeSound() const
{
    std::cout << "Meow" << std::endl;
}