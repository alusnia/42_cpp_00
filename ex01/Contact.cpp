
#include "Contact.hpp"

#include <iostream>

Contact::Contact()
{

}

void Contact::assignValues(std::string first_name, std::string last_name, std::string nickname, std::string phone_number, std::string darkest_secret)
{
	this->first_name = first_name;
	this->last_name = last_name;
	this->nickname = nickname;
	this->phone_number = phone_number;
	this->darkest_secret = darkest_secret;
}

std::string Contact::getFirstName() const
{
	return first_name;
}

std::string Contact::getLastName() const
{
	return last_name;
}

std::string Contact::getNickname() const
{
	return nickname;
}

std::string Contact::getPhoneNumber() const
{
	return phone_number;
}

std::string Contact::getDarkestSecret() const
{
	return darkest_secret;
}

int Contact::fillData()
{
	std::string new_first_name, new_last_name, new_nickname, new_phone_number, new_darkest_secret;
	std::cout << "Enter contact's first name: ";
	std::getline(std::cin, new_first_name);
	std::cout << std::endl;
	if (new_first_name.empty())
		return 1;
	std::cout << "Enter contact's last name: ";
	std::getline(std::cin, new_last_name);
	std::cout << std::endl;
	if (new_last_name.empty())
		return 1;
	std::cout << "Enter contact's nickname: ";
	std::getline(std::cin, new_nickname);
	std::cout << std::endl;
	if (new_nickname.empty())
		return 1;
	std::cout << "Enter contact's phone number: ";
	std::getline(std::cin, new_phone_number);
	std::cout << std::endl;
	if (new_phone_number.empty())
		return 1;
	std::cout << "Enter contact's darkest secret: ";
	std::getline(std::cin, new_darkest_secret);
	std::cout << std::endl;
	if (new_darkest_secret.empty())
		return 1;
	this->assignValues(new_first_name, new_last_name, new_nickname, new_phone_number, new_darkest_secret);
	return 0;
}
