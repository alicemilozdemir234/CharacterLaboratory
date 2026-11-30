#include "MainMenu.h"
#include <iostream>

int MainMenu::operationSelection()
{
	int selection = -1;

	std::cout << "========================================" << std::endl;
	std::cout << "        CHARACTER LABORATORY" << std::endl;
	std::cout << "========================================" << std::endl;

    while (true)
    {
        std::cout << "\n1. Character Information\n"
            << "2. ASCII Analyzer\n"
            << "3. Character Converter\n"
            << "4. Alphabet Position Finder\n"
            << "5. Digit Converter\n"
            << "6. Character Comparison\n"
            << "7. Character Arithmetic\n"
            << "8. Escape Sequence Demo\n"
            << "9. Character Classification\n"
            << "0. Exit\n\n"
            << "========================================\n\n"
            << "Select an option: ";

        std::cin >> selection;

        if (selection >= 0 && selection <= 9) {
            return selection;
        }

        std::cout << "! Please enter a number between 0 and 9\n";
    }
}