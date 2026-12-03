#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
#include <algorithm>

int main()
{
	std::string colors = "roygbv";
	std::string input;
	int result = 0;

	std::ifstream InputFile("input.txt");

	while (InputFile >> input)
		;

	for (char i : input) //obb
	{
		result++;
		while (i != colors[result % 6])
			result++;
	}
	std::cout << result << std::endl;
	return 0;
}
