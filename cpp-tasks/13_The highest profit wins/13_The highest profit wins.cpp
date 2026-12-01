#include <utility>
#include <vector>

std::pair<int, int> min_max(const std::vector<int>& arr)
{
	return
	{
		*std::min_element(arr.begin(), arr.end()),
		*std::max_element(arr.begin(), arr.end())
	};
}