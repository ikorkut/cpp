#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

#include <iostream>
#include <iomanip>
#include <string>

class Zombie{

    private:
        std::string Name;
    public:
        Zombie();
        ~Zombie(void);
        void announce( void );
        void setName(std::string Name);
};

Zombie* zombieHorde(int N, std::string name);

#endif