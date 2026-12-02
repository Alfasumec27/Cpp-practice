#include <vector>
#include <algorithm>

std::vector<unsigned int> removeSmallest(const std::vector<unsigned int>& numbers)
{
	if (numbers.empty())
	{
		return {};
	}

	unsigned int lowest = numbers[0];
	std::size_t lowestIndex = 0;
	for (std::size_t i = 1; i < numbers.size(); ++i)
	{
		if (numbers[i] < lowest)
		{
			lowest = numbers[i];
			lowestIndex = i;
		}
	}
	std::vector<unsigned int> result = numbers;
	result.erase(result.begin() + lowestIndex);
	return result;
}