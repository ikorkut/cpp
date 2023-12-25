#ifndef FLAGTRAP_HPP
# define FLAGTRAP_HPP

#include "ClapTrap.hpp"

class FlagTrap : public ClapTrap
{
private:
    
public:
    FlagTrap();
    FlagTrap(std::string name);
    FlagTrap(const FlagTrap& other);
    ~FlagTrap();
    FlagTrap& operator=(const FlagTrap& other);
    void highFivesGuys(void);
};


#endif