#include "phonebook.hpp"

int main()
{
	Phonebook phonebook;
	std ::string command;

	system("clear");
	std ::cout << "Welcome to my Phonebook" << std ::endl;
	std ::cout << "Available commands: ADD, SEARCH, EXIT" << std ::endl;

	while (true)
	{
		if(check_eof())git push -u origin main
				return 1;
		std ::cout << "\nenter command: ";
		std ::getline(std ::cin, command);

		if (command == "ADD")
		{
			if (phonebook.Addcontact())
				return 1;
		}
		else if (command == "SEARCH")
		{
			if (phonebook.Searchcontact())
				return 1;
		}
		else if (command == "EXIT")
		{
			std ::cout << "Exiting Phonebook. Goodbye!" << std ::endl;
			break;
		}
		else
		{
			std ::cout << "Invalid command. Please enter ADD, SEARCH, or EXIT." << std ::endl;
		}
	}
}
