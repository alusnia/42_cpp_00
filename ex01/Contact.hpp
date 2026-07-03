
#ifndef CPP_MODULE_00_CONTACT_HPP
#define CPP_MODULE_00_CONTACT_HPP
#include <string>


class Contact
{
	private:
		void assignValues(std::string first_name, std::string last_name, std::string nickname, std::string phone_number, std::string darkest_secret);
		std::string first_name;
		std::string last_name;
		std::string nickname;
		std::string phone_number;
		std::string darkest_secret;

public:
	Contact();
	std::string getFirstName() const;
	std::string getLastName() const;
	std::string getNickname() const;
	std::string getPhoneNumber() const;
	std::string getDarkestSecret() const;
	int fillData();
};


#endif //CPP_MODULE_00_CONTACT_H
