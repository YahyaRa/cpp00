#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class contact
{
private:
	std ::string firstname;
	std ::string lastname;
	std ::string nickname;
	std ::string phonenumber;
	std ::string darkestsecret;

public:
	contact();
	~contact();
	void setFirstname(const std ::string &fname);
	void setLastname(const std ::string &lname);
	void setNickname(const std ::string &nname);
	void setPhonenumber(const std ::string &pnumber);
	void setDarkestsecret(const std ::string &secret);

	std ::string getFirstname() const;
	std ::string getLastname() const;
	std ::string getNickname() const;
	std ::string getPhonenumber() const;
	std ::string getDarkestsecret() const;
};

#endif