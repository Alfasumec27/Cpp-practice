#include <string>
#include <algorithm>
#include <cctype>

bool isAnagram(std::string test, std::string original)
{
	if (test.size() != original.size())
	{
		return false;
	}

	for (char& c : test)
	{
		c = static_cast<unsigned char>(std::tolower(static_cast<unsigned char>(c)));
	}
	for (char& c : original)
	{
		c = static_cast<unsigned char>(std::tolower(static_cast<unsigned char>(c)));
	}

	std::sort(test.begin(), test.end());
	std::sort(original.begin(), original.end());

	return original == test;
}