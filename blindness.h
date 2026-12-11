#pragma once

class blindness
{
public:
	blindness();
	void blindcallevent();

private:
	enum class TheType
	{
		Deuteranopia, //MEANING: hard to see reds, appearing brown or black, purple/blue also look red/black
		Protanopia, //MEANING: hard to distinguish between red-green, as well as orange-brown-yellow
		Tritanopia, //MEANING: hard to distinguish between blue-green, as well as between yellow-red
		Default //MEANING: no blindness, default
	};
};