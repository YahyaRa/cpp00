#include "phonebook.hpp"
#include <cstdio>
int parse_input(std::string input)
{
	if (input.empty())
	{
		std::cout << "the input is empty please repeat" << std::endl;
		return 1;
	}
	for (int i = 0; input[i]; i++)
	{
		if (input[i] != '_' && input[i] != '-')
		{
			if(input[i] == ' ' && (input[i + 1] == ' ' || input[i + 1] == '\0'))
			{
				if (!isalpha(input[i]))
				{
					std::cout << "is not a valide alphabet" << std::endl;
					return -1;
				}
			}
		}
	}
	return 0;
}

int valide_num(std::string input)
{
	int i = 0;
	if (input.empty())
	{
		std::cout << "the input is empty please repeat" << std::endl;
		return 1;
	}
	while (input[i])
	{
		if (!isdigit(input[i]))
		{
			std::cout << "\nis not a valide number repeat" << std::endl;
			return 1;
		}
		i++;
	}
	return 0;
}

int check_eof()
{
	if (std::cin.eof())
	{
		std::cout << "\nexit due to EOF" << std::endl;
		return 1;
	}
	return 0;
}
