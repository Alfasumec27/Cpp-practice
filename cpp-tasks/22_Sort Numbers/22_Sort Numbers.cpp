#include <vector>
#include <algorithm>

std::vector<int> solution(std::vector<int> nums)
{
	if (nums.empty())
	{
		return {};
	}
	std::sort(nums.begin(), nums.end());
	return nums;
}