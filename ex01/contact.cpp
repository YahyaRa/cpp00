#include "contact.hpp"
#include "phonebook.hpp"
contact::contact() {
	firstname = "";
	lastname = "";
	nickname = "";
	phonenumber = "";
	darkestsecret = "";
}
contact::~contact() {}

void contact::setFirstname(const std ::string &fname)
{
	firstname = fname;
}

void contact::setLastname(const std ::string &lname)
{
	lastname = lname;
}

void contact::setNickname(const std ::string &nname)
{
	nickname = nname;
}

void contact::setPhonenumber(const std ::string &pnumber)
{
	phonenumber = pnumber;
}

void contact::setDarkestsecret(const std ::string &secret)
{
	darkestsecret = secret;
}

std ::string contact::getFirstname() const
{
	return firstname;
}
std ::string contact::getLastname() const
{
	return lastname;
}
std ::string contact::getNickname() const
{
	return nickname;
}
std ::string contact::getPhonenumber() const
{
	return phonenumber;
}
std ::string contact::getDarkestsecret() const
{
	return darkestsecret;
}
