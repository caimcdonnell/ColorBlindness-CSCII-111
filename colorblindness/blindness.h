#pragma once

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

};