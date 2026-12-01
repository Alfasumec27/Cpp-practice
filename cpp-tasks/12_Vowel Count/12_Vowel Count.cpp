#include <string>

using namespace std;

int getCount(const string& inputStr) {
	int num_vowels = 0;
	for (char letter : inputStr)
	{
		if (letter == 'a' || letter == 'e' || letter == 'i' || letter == 'o' || letter == 'u')
		{
			num_vowels++;
		}
	}
	return num_vowels;
}