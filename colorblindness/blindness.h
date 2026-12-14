#pragma once
#include <string>

class blindness
{

public:
	blindness(bool setfilewrite);

	struct RGB
	{
		int RED;
		int GREEN;
		int BLUE;
	};

	int ClampInt(int base, int min, int max);
	bool GetCanWrite();
	void SetCanWrite(bool status);
	void AskIfWrite();

private:
	bool canwritefile;
	std::string temptype;
};