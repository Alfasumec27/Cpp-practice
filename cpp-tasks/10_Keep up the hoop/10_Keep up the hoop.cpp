#include <string>

std::string hoop_count(unsigned n) {
	std::cin >> n;
	if (n >= 10)
	{
		return "Great, now move on to tricks";
	}

	return "Keep at it until you get it";
}