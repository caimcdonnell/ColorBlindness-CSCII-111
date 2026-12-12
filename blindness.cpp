#include "blindness.h"
#include <iostream>
#include <string>

blindness::blindness()
{

}
void blindness::blindcallevent()
{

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

std::string blindness::CheckColor(int red, int green, int blue)
{
	if ((red - green) > 50 && (red - blue) > 50 && !CheckBlack() && !CheckWhite())
	{
		return "Red";
	}
	else if ((green - red) > 50 && (green - blue) > 50 && !CheckBlack() && !CheckWhite())
	{
		return "Green";
	}
	else if ((blue - red) > 50 && (blue - green) > 50 && !CheckBlack() && !CheckWhite())
	{
		return "Blue";
	}
	else if ((red - green) < 50 && (red - blue) > 50 && !CheckBlack() && !CheckWhite())
	{
		return "Yellow";
	}
	else if ((green - red) > 50 && (green - blue) < 50 && !CheckBlack() && !CheckWhite())
	{
		return "Cyan";
	}
	else if ((blue - red) < 50 && (blue - green) > 50 && !CheckBlack() && !CheckWhite())
	{
		return "Pink";
	}
	else if (CheckBlack())
	{
		return "Black";
	}
	else if (CheckWhite())
	{
		return "White";
	}
	else
	{
		return "White";
	}
}


