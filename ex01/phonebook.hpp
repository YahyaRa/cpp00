#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "contact.hpp"
#include <iostream>
#include <cstdlib>

class Phonebook
{

	contact contacts[8];
	int contact_count;
	int oldest_contact_index;

public:
	Phonebook();
	~Phonebook();

	int Addcontact();
	int Searchcontact();
	void displaycontactlist() const;
	void displaycontact(int index) const;
	std ::string truncate(const std ::string &str) const;
};

int parse_input(std::string input);
int valide_num(std ::string input);
int check_eof();

#endif