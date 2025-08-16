/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: the-flash <the-flash@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/01/01 00:00:00 by the-flash         #+#    #+#             */
/*   Updated: 2024/01/01 00:00:00 by the-flash        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"

class PhoneBook
{
private:
	Contact	contacts[8];
	int		contact_count;
	int		oldest_index;

public:
	PhoneBook(void);
	~PhoneBook(void);
	
	void	add_contact(void);
	void	search_contact(void) const;
	void	display_contacts(void) const;
	void	display_contact_details(int index) const;
	std::string	truncate_string(std::string str) const;
};

#endif 