#include "AsciiAnalyzer.h"
#include <iostream>

/*
Enter character: A

ASCII ANALYZER

Character: A
Decimal: 65
Next ASCII Value: 66
Previous ASCII Value: 64

Next Character: B
Previous Character: @

Binary: 01000001
*/
void AsciiAnalyzer::analyzeAscii()
{
	char ch;
	std::cout << "Please enter a character: ";
	std::cin >> ch;

	std::cout << "\n============= ASCII Analyzer =============\n" << std::endl;
	std::cout << "Character: " << ch << std::endl;
	std::cout << "Decimal: " << static_cast<int>(ch) << std::endl;
	std::cout << "Next ASCII Value: " << (ch + 1) << std::endl;
	std::cout << "Previous ASCII Value: " << (ch - 1) << std::endl;

	std::cout << "Next Character: " << static_cast<char>(ch + 1) << std::endl;
	std::cout << "Previous Character: " << static_cast<char>(ch - 1) << std::endl;

	int asciiVal = static_cast<int>(ch);
	std::string binForm = "";
	while (asciiVal >= 1)
	{
		binForm = static_cast<char>('0' + asciiVal % 2) + binForm;
		asciiVal /= 2;
	}
	std::cout << "Binary: " << binForm;

}