#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
#include <algorithm>

int main()
{
	std::string colors = "roygbv";
	std::map<char, int> mInput;
	int result = 0;
	char input;

	std::ifstream InputFile("input.txt");

	int remainingColors = 0;

	while (InputFile >> input)
	{
		mInput[input]++;
		remainingColors++;
	}

	while (remainingColors > 0)
	{
		for (int distance = 6; distance > 0; distance--)
		{
			char next = colors[(result + distance) % 6];

			if (mInput[next] > 0)
			{
				result += distance;
				mInput[next]--;
				remainingColors--;
				break;
			}
		}
	}
	std::cout << result << std::endl;
	return 0;
}
