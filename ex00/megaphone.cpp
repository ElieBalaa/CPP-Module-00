/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: the-flash <the-flash@student.42.fr>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/15 18:18:29 by the-flash         #+#    #+#             */
/*   Updated: 2025/08/15 18:29:37 by the-flash        ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
using namespace std;
int main (int argc, char **argv)
{
    if (argc <2)
    {
        cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n";
        return 0;
    }
    for(int i = 0; i < argc - 1; i++)
    {
        if(argv[i + 1][0] == '\0')
        {
            cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *\n";
            continue;
        }
        for(int j = 0; argv[i + 1][j] !=0; j++)
        {
            if(argv[i + 1][j] >= 'a' && argv[i +1][j] <= 'z')
                cout << (char)(toupper(argv[i + 1][j]));
            else
                cout << argv[i + 1][j];
        }
        if (i < argc - 2)
            cout << " ";
        
    }
    cout << endl;
    return 0;
    
}