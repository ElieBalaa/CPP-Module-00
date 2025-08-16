/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: the-flash <the-flash@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/01 00:00:00 by the-flash         #+#    #+#             */
/*   Updated: 2024/01/01 00:00:00 by the-flash        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

# include "PhoneBook.hpp"
# include <iostream>
# include <iomanip>
# include <limits>

PhoneBook::PhoneBook(void)
{
	contact_count = 0;
	oldest_index = 0;
}

PhoneBook::~PhoneBook(void)
{
}

void	PhoneBook::add_contact(void)
{
	std::string	input;
	
	std::cout << "Enter first name: ";
	std::getline(std::cin, input);
	contacts[oldest_index].set_first_name(input);
	
	std::cout << "Enter last name: ";
	std::getline(std::cin, input);
	contacts[oldest_index].set_last_name(input);
	
	std::cout << "Enter nickname: ";
	std::getline(std::cin, input);
	contacts[oldest_index].set_nickname(input);
	
	std::cout << "Enter phone number: ";
	std::getline(std::cin, input);
	contacts[oldest_index].set_phone_number(input);
	
	std::cout << "Enter darkest secret: ";
	std::getline(std::cin, input);
	contacts[oldest_index].set_darkest_secret(input);
	
	if (contact_count < 8)
		contact_count++;
	oldest_index = (oldest_index + 1) % 8;
	
	std::cout << "Contact added successfully!" << std::endl;
}

void	PhoneBook::search_contact(void) const
{
	if (contact_count == 0)
	{
		std::cout << "No contacts to search!" << std::endl;
		return;
	}
	
	display_contacts();
	
	std::cout << "Enter contact index (0-" << contact_count - 1 << "): ";
	int	index;
	std::cin >> index;
	
	if (std::cin.fail() || index < 0 || index >= contact_count)
	{
		std::cout << "Invalid index!" << std::endl;
		std::cin.clear();
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		return;
	}
	
	display_contact_details(index);
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

void	PhoneBook::display_contacts(void) const
{
	std::cout << std::setw(10) << "Index" << "|";
	std::cout << std::setw(10) << "First Name" << "|";
	std::cout << std::setw(10) << "Last Name" << "|";
	std::cout << std::setw(10) << "Nickname" << std::endl;
	std::cout << "----------|----------|----------|----------" << std::endl;
	
	int	i = 0;
	while (i < contact_count)
	{
		if (!contacts[i].is_empty())
		{
			std::cout << std::setw(10) << i << "|";
			std::cout << std::setw(10) << truncate_string(contacts[i].get_first_name()) << "|";
			std::cout << std::setw(10) << truncate_string(contacts[i].get_last_name()) << "|";
			std::cout << std::setw(10) << truncate_string(contacts[i].get_nickname()) << std::endl;
		}
		i++;
	}
}

void	PhoneBook::display_contact_details(int index) const
{
	if (index < 0 || index >= contact_count || contacts[index].is_empty())
	{
		std::cout << "Contact not found!" << std::endl;
		return;
	}
	
	std::cout << "First Name: " << contacts[index].get_first_name() << std::endl;
	std::cout << "Last Name: " << contacts[index].get_last_name() << std::endl;
	std::cout << "Nickname: " << contacts[index].get_nickname() << std::endl;
	std::cout << "Phone Number: " << contacts[index].get_phone_number() << std::endl;
	std::cout << "Darkest Secret: " << contacts[index].get_darkest_secret() << std::endl;
}

std::string	PhoneBook::truncate_string(std::string str) const
{
	if (str.length() > 10)
	{
		str = str.substr(0, 9);
		str += ".";
	}
	return (str);
}
