#include "CharacterInformation.h"
#include <iostream>

/*
========== CHARACTER INFORMATION ==========

Character: A
ASCII Code: 65

Uppercase: YES
Lowercase: NO
Digit: NO
Alphabetic: YES
Vowel: YES
Consonant: NO
*/
void CharacterInformation::showCI()
{
	char ch;
	std::cout << "Please enter a character: ";
	std::cin >> ch;

	std::cout << "\n========== CHARACTER INFORMATION ==========\n" << std::endl;
	
	std::cout << "Character: " << ch << std::endl;
	std::cout << "ASCII Code: " << static_cast<int>(ch) << std::endl;

	std::cout << "\nUppercase: " << ((ch >= 'A' && ch <= 'Z') ? "YES" : "NO") << std::endl;
	std::cout << "Lowercase: " << ((ch >= 'a' && ch <= 'z') ? "YES" : "NO") << std::endl;
	std::cout << "Digit: " << ((ch >= '0' && ch <= '9') ? "YES" : "NO") << std::endl;
	std::cout << "Alphabetic: " << (((ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z')) ? "YES" : "NO") << std::endl;
	
	bool vowel = ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U' ||
		ch == 'a' || ch == 'e' || ch == 'i' || ch == 'u' || ch == 'o';
	
	std::cout << "Vowel: " << (vowel ? "YES" : "NO") << std::endl;
	std::cout << "Consonant: " << (!vowel ? "YES" : "NO") << std::endl;


}