
#include "PhoneBook.hpp"

#include <iomanip>
#include <iostream>
#include <sstream>

PhoneBook::PhoneBook()
{
	i = 0;
}

void PhoneBook::addContact()
{
	if (!contacts[i].fillData())
		i++;
	else
	{
		std::cout << "Wrong input." << std::endl;
		return;
	}
	if (i == 8)
		i = 0;
}

void PhoneBook::displayLine(const std::string &line, t_truncate truncate)
{
	std::size_t len = line.length();
	std::string s;
	if (len > 10 && truncate == ON)
	{
		s = line.substr(0, 9);
		s.append(".");
	}
	else
		s = line;
	std::cout << s;
}

void PhoneBook::displayTable(int n, const Contact &contact)
{
	std::cout << std::setw(10) << n;
	std::cout << '|';
	std::cout << std::setw(10);
	displayLine(contact.getFirstName(), ON);
	std::cout << '|';
	std::cout << std::setw(10);
	displayLine(contact.getLastName(), ON);
	std::cout << '|';
	std::cout << std::setw(10);
	displayLine(contact.getNickname(), ON);
}

void PhoneBook::displayContact(const Contact &contact)
{
	if ((contact.getFirstName()).empty())
	{
		std::cout << "Wrong input. Index has to be numerical and in given range." << std::endl;
		return;
	}
	displayLine(contact.getFirstName(), OFF);
	std::cout << std::endl;
	displayLine(contact.getLastName(), OFF);
	std::cout << std::endl;
	displayLine(contact.getNickname(), OFF);
	std::cout << std::endl;
	displayLine(contact.getPhoneNumber(), OFF);
	std::cout << std::endl;
	displayLine(contact.getDarkestSecret(), OFF);
	std::cout << std::endl;
}

void PhoneBook::searchContact()
{
	std::string raw_input;
	int index;

	std::cout << std::right;
	for (int n = 0; n < 8; n++)
	{
		displayTable(n, contacts[n]);
		std::cout << std::endl;
	}
	std::cout << "Enter index: " << std::endl;
	std::getline(std::cin, raw_input);
	std::stringstream input(raw_input);
	input >> index;
	if (input.fail() || !input.eof() || index < 0 || index > 7)
		std::cout << "Wrong input. Index has to be numerical and in given range." << std::endl;
	else
		displayContact(contacts[index]);
}

