#include "blindness.h"
#include "blindness.h"
#include <iostream>
#include <string>

blindness::blindness(bool setfilewrite)
{
	canwritefile == setfilewrite;
}

int blindness::ClampInt(int base, int min, int max)
{
	if (base > max)
	{
		return max;
	}
	else if (base < min)
	{
		return min;
	}
	else
	{
		return base;
	}
}

bool blindness::GetCanWrite()
{
	return canwritefile;
}

void blindness::SetCanWrite(bool status)
{
	canwritefile == status;
}

void blindness::AskIfWrite()
{
	std::cout << "Would you like to save your answers to file? (Y/N)\n";
	std::cin >> temptype;
	if (temptype == "Y")
	{
		SetCanWrite(true);
	}
	else if (temptype == "N")
	{
		SetCanWrite(false);
	}
	else
	{
		std::cout << "Invalid Response!\n";
		AskIfWrite();
	}
}
