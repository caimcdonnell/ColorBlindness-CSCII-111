#include "blindness.h"
#include "blindness.h"
#include <iostream>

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
