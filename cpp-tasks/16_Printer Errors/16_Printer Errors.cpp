#include <string>

class Printer
{
public:
	static std::string printerError(const std::string& s);
};
std::string Printer::printerError(const std::string& s)
{
	int length = s.length();
	int errors = 0;
	for (char letter : s)
	{
		if (letter < 97 || letter > 109)
		{
			errors++;
		}
	}
	return std::to_string(errors) + "/" + std::to_string(length);
}