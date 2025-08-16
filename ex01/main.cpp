/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: the-flash <the-flash@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/01 00:00:00 by the-flash         #+#    #+#             */
/*   Updated: 2024/01/01 00:00:00 by the-flash        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "PhoneBook.hpp"
# include <iostream>

void	display_welcome(void)
{
	std::cout << "╔════════════════════════════════════════════════╗" << std::endl;
	std::cout << "║     📚  WELCOME TO ELIAS's PHONEBOOK! 📚       ║" << std::endl;
	std::cout << "║                                                ║" << std::endl;
	std::cout << "║  Available commands:                           ║" << std::endl;
	std::cout << "║  • ADD    - Add a new contact                  ║" << std::endl;
	std::cout << "║  • SEARCH - Search for contacts                ║" << std::endl;
	std::cout << "║  • EXIT   - Quit the program                   ║" << std::endl;
	std::cout << "╚════════════════════════════════════════════════╝" << std::endl;
	std::cout << std::endl;
}

void	display_prompt(void)
{
	std::cout << "👮 Enter command (ADD/SEARCH/EXIT): ";
}

int	main(void)
{
	PhoneBook	phonebook;
	std::string	command;
	
	display_welcome();
	
	while (1)
	{
		display_prompt();
		std::getline(std::cin, command);
		
		if (command == "EXIT")
		{
			std::cout << "👋 Goodbye! Your contacts are lost forever!" << std::endl;
			break;
		}
		else if (command == "ADD")
		{
			phonebook.add_contact();
		}
		else if (command == "SEARCH")
		{
			phonebook.search_contact();
		}
		else
		{
			std::cout << "❌ Invalid command! Please use ADD, SEARCH, or EXIT." << std::endl;
		}
		
		std::cout << std::endl;
	}
	
	return (0);
} 