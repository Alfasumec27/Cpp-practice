#include <vector>
#include <string>
#include<algorithm>

std::vector<std::string> sortByLength(std::vector<std::string> array)
{
	std::sort(array.begin(), array.end(), [](const std::string& first, const std::string& second)
		{
			if (first.size() != second.size())
			{
				return first.size() < second.size();
			}
			return first < second;
		}
	);

	return array;
}