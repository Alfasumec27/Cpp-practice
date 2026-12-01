#include <array>
#include <string>

int points(const std::array<std::string, 10>& games) {
	int x, y = 0;
	int sumOfPoints = 0;
	for (std::string game : games)
	{
		x = game[0];
		y = game[2];
		if (x > y)
		{
			sumOfPoints = sumOfPoints + 3;
		}
		if (x == y)
		{
			sumOfPoints = sumOfPoints + 1;
		}
	}
	return sumOfPoints;
}