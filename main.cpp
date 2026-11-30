#include <iostream>
#include "MainMenu.h"
#include "CharacterInformation.h"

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


	default: break;
	}

	return 0;
}