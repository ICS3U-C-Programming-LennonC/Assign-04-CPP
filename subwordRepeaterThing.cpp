// Copyright (c) 2026 Lennon Cehajic All rights reserved.
// Created By: Lennon Cehajic
// Date: December 2nd, 2026
// Given a string, a positive integer, and the number
// of characters at the front of the string, this program
// displays X copies of the subword made with the first characters

#include <iostream>
#include <string>

    int main() {
    // Get the string and number inputs as strings first.
    std::string user_string;
    std::string n_str;
    std::string m_str;

    std::cout << "Enter a string: ";
    std::cin >> user_string;
    std::cout << "Enter the number of copies: ";
    std::cin >> n_str;
    std::cout << "Enter the size of subword: ";
    std::cin >> m_str;

    // Try casting the string inputs to integers
    try {
        int n = std::stoi(n_str);
        int m = std::stoi(m_str);

        if (n < 0 || m < 0) {
            std::cout << "You have entered an invalid number.";
            std::cout << " Please enter a whole positive number.\n ";
        } else {
            // Build the repeated subword
            std::string subword = user_string.substr(0, m);
            std::string result = "";
            int counter = 0;

            while (counter < n) {
                result += subword;
                counter = counter + 1;
            }

            // Print the result
            std::cout << result << "\n";
        }
    } catch (...) {
        std::cout << "You have entered an invalid number.";
        std::cout << " Please enter a whole positive number.\n ";
    }
}
