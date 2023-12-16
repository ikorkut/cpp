#include "main.hpp"

PhoneBook::PhoneBook()
{
    number = 0;
}

PhoneBook::~PhoneBook(){}

std::string get_line()
{
    std::string str;
    do
    {
        getline(std::cin, str);
    } while (str.empty());

    return str;
}

int PhoneBook::add()
{
        if(number < 8)
        {
            contact[number].setIndex(number);
            std::cout << "First Name:";
            contact[number].setFirstName(get_line());
            std::cout << "Last Name:";
            contact[number].setLastName(get_line());
            std::cout << "Nickname:";
            contact[number].setNickname(get_line());
            std::cout << "Phone Number:";
            contact[number].setPhonenumber(get_line());
            std::cout << "Darkest secret:";
            contact[number].setSecret(get_line());
            number++;
            return 0;
        }
        else
        {
             for (int i = 0; i < 7; i++)
            {
                contact[i] = contact[i + 1];
                contact[i].setIndex(i);
            }
            contact[7].setIndex(7);
            std::cout << "First Name:";
            contact[7].setFirstName(get_line());
            std::cout << "Last Name:";
            contact[7].setLastName(get_line());
            std::cout << "Nickname:";
            contact[7].setNickname(get_line());
            std::cout << "Phone Number:";
            contact[7].setPhonenumber(get_line());
            std::cout << "Darkest secret:";
            contact[7].setSecret(get_line());
            return 0;
        }
        return -1;
        
}

bool isAllDigit(std::string str)
{
    int i = str.length();

    if (i == 0)
        return false;
    while (--i != -1)
        if (!(isdigit(str[i])))
            return false;
    return true;
}

int    PhoneBook::search()
{
    std::string enter_idx;
    if(number != 0)
    {
        std::cout <<  "|" <<std::setw(10) << "Index" 
            << "|" << std::setw(10) << "FirstName" 
            << "|" <<std::setw(10) << "LastName" 
            << "|" << std::setw(10) << "Nickname" << std::endl;
        for(int j = 0; j < number; j++)
        {
            std::cout << "|" << std::setw(10) <<contact[j].getIndex() 
                <<  "|" << std::setw(10) << contact[j].getFirstName().substr(0,9) + (contact[j].getFirstName().length() > 9 ? "." : "")
                << "|" << std::setw(10) << contact[j].getLastName().substr(0,9) + (contact[j].getLastName().length() > 9 ? "." : "")
                << "|" << std::setw(10) << contact[j].getNickname().substr(0,9) + (contact[j].getNickname().length() > 9 ? "." : "") << std::endl;
        }
        std::cout << "Enter a index:";
        std::cin >> enter_idx;
        if (std::cin.eof())
			return (-1);
        if(atoi(enter_idx.c_str()) < number && isAllDigit(enter_idx) == true)
        {
            std::cout << "Name:" << contact[atoi(enter_idx.c_str())].getFirstName() << std::endl;
            std::cout << "Surname:" << contact[atoi(enter_idx.c_str())].getLastName() << std::endl;
            std::cout << "Nickname:" <<  contact[atoi(enter_idx.c_str())].getNickname() << std::endl;
            std::cout << "Phone Number:" << contact[atoi(enter_idx.c_str())].getPhonenumber() << std::endl;
            std::cout << "Darkest Secret:" << contact[atoi(enter_idx.c_str())].getSecret() << std::endl;
        }
        else
        {
            std::cout << "Invalid index"<<std::endl;
        }
        }
    else
    {
        std::cout << "The phonebook is empty." <<std::endl;
    }
    return 0;
}