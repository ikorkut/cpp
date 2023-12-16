#include "main.hpp"

Contact::Contact(){}

Contact::~Contact(){}

int  Contact::getIndex(){return index;}

std::string Contact::getFirstName(){return firstName;}

std::string Contact::getLastName(){return lastName;}

std::string Contact::getNickname(){return nickname;}

std::string Contact::getPhonenumber(){return phonenumber;}
        
std::string Contact::getSecret(){return secret;}


void Contact::setIndex(int index){this->index = index;}

void Contact::setFirstName(std::string firstName){this->firstName = firstName;}

void Contact::setLastName(std::string lastName){this->lastName = lastName;}

void Contact::setNickname(std::string nickname){this->nickname = nickname;}

void Contact::setPhonenumber(std::string phonenumber){this->phonenumber = phonenumber;}

void Contact::setSecret(std::string secret){this->secret = secret;}