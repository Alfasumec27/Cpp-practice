int sequenceSum(int start, int end, int step)
{
	int sum = 0;
	for (int i = start; i <= end; i = i + step)
	{
		sum = sum + i;
	}
	return sum;
}