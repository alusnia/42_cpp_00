
#ifndef CPP_MODULE_00_PHONEBOOK_HPP
#define CPP_MODULE_00_PHONEBOOK_HPP
#include "Contact.hpp"

typedef enum e_truncate
{
	ON,
	OFF
} t_truncate;

class PhoneBook
{
	private:
		Contact contacts[8];
		short	i;
		void displayLine(const std::string &line, t_truncate truncate);
		void displayTable(int n, const Contact &contact);
		void displayContact(const Contact &contact);

	public:
		PhoneBook();
		void addContact();
		void searchContact();
};


#endif //CPP_MODULE_00_PHONEBOOK_H
