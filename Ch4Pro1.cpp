/*

Code File Name: Chapter4Exercise1.cpp

Programmer: Avery Ayers 

Due Date: 03/15/2026

Requirements: Create a program that determines the number of days in a month
given the month and year, accounting for leapyears.



//////////////////// PSEUDO CODE //////////////////// 
    - Initialize variables
    - Welcome user to program
    - Get user input
        - Get the year from user
        - Get the month from user
    - Identify whether it's a leap year
        - Determine if the year is divisible by 100 and divisible by 400
            - If it is, then it's a leap year
        - If the year is not divisible by 100 and 400:
            - Determine if the year is divisible by 4, if it is, then it's a leapyear.
    - Identify number of days in a month
        - determine if the month is February to address the primary exception
        - use modulo to determine if the month is even or odd
        - determine days in our month, given whether or not it's a leapyear.
*/

#include <iostream>
#include <string>

int main() {
    for(int i = 0; i < 4; i++) {
        std::cout << "\nRunning test #" << i+1 << "\n";

        int year;
        int month;

        // Welcome user and get input
        std::cout << "Hello. This is a program that determines the"
                << " number of days in a month\n"
                << "To begin, enter the month and the year\n";
        std::cout << "Enter a month (1-12): ";
        std::cin >> month;
        std::cout << "Enter a year: ";
        std::cin >> year;

        bool leapyear = false;
        // Determine if it's a leap year
        if ((year % 100 == 0) && (year % 400 == 0)) {
            leapyear = true;
        } else if ((year % 4 == 0) && !(year % 100 == 0)) {
            leapyear = true;
        }
        int days;
        if (month == 2) {
            days = 28;
            if (leapyear) {
                days += 1;
            }
        } else if (month % 2 == 0) {
            days = 30;
        } else {
            days = 31;
        }
        std::cout << days << " days\n";
    }
}

