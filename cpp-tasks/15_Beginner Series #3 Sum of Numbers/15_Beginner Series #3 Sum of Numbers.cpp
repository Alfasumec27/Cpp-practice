#include <vector>
#include <algorithm>

int get_sum(int a, int b)
{
	std::vector<int> values = { a, b };
	std::sort(values.begin(), values.end());
	int sum = 0;
	for (int i = values[0]; i < values[1] + 1; i++)
	{
		sum = sum + i;
	}
	return sum;
}