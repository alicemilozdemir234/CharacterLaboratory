#include <iostream>
#include "MainMenu.h"
#include "CharacterInformation.h"
#include "AsciiAnalyzer.h"

int main()
{
	// keep the value of operation selection
	int selection = MainMenu::operationSelection();

	switch (selection)
	{
	case 0:
		std::cout << "\nSuccessfully exited... Good Bye!" << std::endl;
		break;
	case 1:
		CharacterInformation::showCI();
		break;

	case 2:
		AsciiAnalyzer::analyzeAscii();
		break;

	default: break;
	}

	return 0;
}