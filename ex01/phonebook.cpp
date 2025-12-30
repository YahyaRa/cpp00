#include "phonebook.hpp"
#include <iomanip>
#include <sstream>

Phonebook::Phonebook()
{
	contact_count = 0;
	oldest_contact_index = 0;
}

Phonebook::~Phonebook() {}

std ::string Phonebook::truncate(const std ::string &str) const
{
	if (str.length() > 10)
		return str.substr(0, 9) + ".";
	return str;
}

int  Phonebook::Addcontact()
{
	contact new_contact;
	std ::string input;

	do
	{
		if(check_eof())
				return 1;
		std ::cout << "enter first name: ";
		getline(std ::cin, input);
	} while (parse_input(input));
	new_contact.setFirstname(input);

	do
	{
		if(check_eof())
				return 1;
		std ::cout << "enter last name: ";
		getline(std ::cin, input);
	} while (parse_input(input));
	new_contact.setLastname(input);

	do
	{
		if(check_eof())
				return 1;
		std ::cout << "enter nickname: ";
		getline(std ::cin, input);
	} while (parse_input(input));
	new_contact.setNickname(input);

	do
	{
		if(check_eof())
				return 1;
		std ::cout << "enter phone number: ";
		getline(std ::cin, input);
	} while (valide_num(input));
	new_contact.setPhonenumber(input);

	do
	{
		if(check_eof())
				return 1;
		std ::cout << "enter darkest secret: ";
		getline(std ::cin, input);
	} while (parse_input(input));
	new_contact.setDarkestsecret(input);

	contacts[oldest_contact_index] = new_contact;
	oldest_contact_index = (oldest_contact_index + 1) % 8;
	if (contact_count < 8)
		contact_count++;
	std ::cout << "Contact added successfully!" << std ::endl;
	return 0;
}

void Phonebook::displaycontactlist() const
{
	std ::cout << "Displaying contact list..." << std ::endl;
	std ::cout << "-------------------------------------------" << std ::endl;
	std ::cout << std ::setw(10) << std ::left << "Index" << "|";
	std ::cout << std ::setw(10) << std ::left << "First Name" << "|";
	std ::cout << std ::setw(10) << std ::left << "Last Name" << "|";
	std ::cout << std ::setw(10) << std ::left << "Nickname" << std ::endl;

	for (int i = 0; i < contact_count; i++)
	{
		std::cout << std::setw(10) << std::left << i << "|";
		std::cout << std::setw(10) << std::left << truncate(contacts[i].getFirstname()) << "|";
		std::cout << std::setw(10) << std::left << truncate(contacts[i].getLastname()) << "|";
		std::cout << std::setw(10) << std::left << truncate(contacts[i].getNickname()) << std::endl;
	}
}
void Phonebook::displaycontact(int index) const
{
	std ::cout << "Displaying contact details..." << std ::endl;
	std ::cout << "First Name: " << contacts[index].getFirstname() << std ::endl;
	std ::cout << "Last Name: " << contacts[index].getLastname() << std ::endl;
	std ::cout << "Nickname: " << contacts[index].getNickname() << std ::endl;
	std ::cout << "Phone Number: " << contacts[index].getPhonenumber() << std ::endl;
	std ::cout << "darkest Secret: " << contacts[index].getDarkestsecret() << std ::endl;
}

int Phonebook::Searchcontact()
{
	if (contact_count == 0)
	{
		std ::cout << "Phone is empty!" << std ::endl;
		return 0;
	}

	displaycontactlist();

	std ::cout << "enter index of the contact to display: ";
	if(check_eof())
				return 1;
	std ::string input;
	std ::getline(std ::cin, input);
	std ::stringstream ss(input);
	int index;

	if (!(ss >> index) || !(ss.eof()))
	{
		std ::cout << "\nInvalid index." << std ::endl;
		return 0;
	}
	if (index < 0 || index >= contact_count)
	{
		std ::cout << "\nIndex out of range." << std ::endl;
		return 0;
	}
	displaycontact(index);
	return 0;
}
