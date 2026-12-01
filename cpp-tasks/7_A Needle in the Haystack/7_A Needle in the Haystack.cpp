#include <vector>
#include <string>

std::string findNeedle(const std::vector<std::string>& haystack)
{
	int position = 0;
	int index = 0;
	for (const std::string value : haystack)
	{
		if (value == "needle")
		{
			return "found the needle at position " + std::to_string(index);
			break;
		}
		index++;
	}
	return"";
}