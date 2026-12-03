# include <string>

std::string disemvowel(const std::string& str)
{
	const std::string vowels = "aeiouAEIOU";
	std::string word;
	for (char c : str)
	{
		if (vowels.find(c) == std::string::npos)
		{
			word.push_back(c);
		}
	}
	return word;
}