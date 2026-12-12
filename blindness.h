#pragma once
#include <string>

class blindness
{

public:
	blindness();
	void blindcallevent();

	struct RGB
	{
		int RED;
		int GREEN;
		int BLUE;
	};

	int ClampInt(int base, int min, int max);
	std::string CheckColor(int red, int green, int blue);
private:

};