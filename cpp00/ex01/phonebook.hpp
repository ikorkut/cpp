#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "main.hpp"

class PhoneBook{
   public:
        PhoneBook();
        ~PhoneBook();
        int add();
        int search();
    private:
        Contact contact[8];
        int number;
};

#endif
