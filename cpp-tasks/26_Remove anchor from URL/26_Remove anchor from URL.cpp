#include <string>

std::string replaceAll(std::string str)
{
	const std::string suffix = "#";
	auto pos = str.find(suffix);

	if (pos != std::string::npos)
	{
		str.erase(pos);
	}
	return str;
}