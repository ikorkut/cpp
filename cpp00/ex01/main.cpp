#include "main.hpp"

int main()
{
    std::string command;
    PhoneBook phonebook;
    bool run;
    run = true;
    std::cout << "Wellcome to your PhoneBook!" << std::endl 
    <<"You can add new contacts with the \"ADD\" command," << std::endl
    << "display the PhoneBook with the \"SEARCH\" command," << std::endl
    << "and exit with the \"EXIT\" command." << std::endl;
    while(run)
    {
        getline(std::cin, command);
        if (std::cin.eof())
			return (-1);
        if(command == "ADD" && phonebook.add() < 0)
        {
            break;
        }
        if(command == "SEARCH" && phonebook.search() < 0)
        {
            break;
        }
        if(command == "EXIT")
        {
            run = false;
        }
    }
    return 0;
}
    