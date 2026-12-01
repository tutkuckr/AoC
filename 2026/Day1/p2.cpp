#include <iostream>
#include <fstream>
#include <vector>
#include <map>
#include <string>
#include <algorithm>

int main()
{
	std::string input;
	std::map<int, int> mInput;
	int result = 1;

	std::ifstream InputFile("input.txt");

	while (std::getline(InputFile, input))
		mInput[std::stoi(input)]++;

	for (int i = 0; i < 3 && !mInput.empty(); i++)
	{
		auto it = std::min_element(mInput.begin(), mInput.end(),
								   [](const auto &a, const auto &b)
								   {
									   return a.second < b.second;
								   });
		result *= it->first;
		mInput.erase(it);
	}
	std::cout << result << std::endl;

	return 0;
}
