#include <iostream>
#include <ostream>

#include "PhoneBook.hpp"

int main()
{
	std::string line;
	PhoneBook phone_book = PhoneBook();
	while (true)
	{
		std::cout << "Please enter a command." << std::endl;
		std::getline(std::cin, line);
		if (std::cin.eof())
			break;
		if (line == "ADD")
			phone_book.addContact();
		else if (line == "SEARCH")
			phone_book.searchContact();
		else if (line == "EXIT")
			break;
	}
	return (0);
}
