
#include <iostream>
#include <cmath>

long int findNextSquare(long int sq)
{
	double root = std::sqrt(sq);
	if (root == std::floor(std::sqrt(sq)))
	{
		double i = sq + 1;
		while (std::sqrt(i) != std::floor(std::sqrt(i)))
		{
			i = i + 1;
		}
		return i;
	}
	return -1;
}