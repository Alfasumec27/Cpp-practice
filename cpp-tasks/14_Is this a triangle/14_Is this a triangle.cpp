namespace Triangle
{
	bool isTriangle(int a, int b, int c)
	{
		std::vector<int> values = { a, b, c };
		std::sort(values.begin(), values.end());
		return values[0] + values[1] > values[2] && values[0] > 0 && values[1] > 0 && values[2] > 0;
	}
};