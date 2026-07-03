#include <iostream>
#include <string>
//#include <cctype>

int main(int argc, char **argv)
{
	int	i = 1;

	if (argc == 1)
	{
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
		return 0;
	}
	std::string	s = "";
	while (argv[i])
	{
		s.append(argv[i++]);
	}
	for (std::size_t j = 0; j < s.length(); j++)
	{
		s.at(j) = (char)toupper(s.at(j));
	}
	std::cout << s << std::endl;
	s.clear();
	return 0;
}