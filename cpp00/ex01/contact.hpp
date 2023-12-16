#ifndef CONTACT_HPP
# define CONTACT_HPP

# include "main.hpp"

class  Contact{
    private:
        int index;
        std::string firstName;
        std::string lastName;
        std::string nickname;
        std::string phonenumber;
        std::string secret;
    public:
        Contact();
        ~Contact();
        int         getIndex();
        std::string getFirstName();
        std::string getLastName();
        std::string getNickname();
        std::string getPhonenumber();
        std::string getSecret();

        void setIndex(int index);
        void setFirstName(std::string name);
        void setLastName(std::string surname);
        void setNickname(std::string nickname);
        void setPhonenumber(std::string phonenumber);
        void setSecret(std::string secret);

};

#endif