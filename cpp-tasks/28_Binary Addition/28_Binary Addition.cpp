#include <cstdint>
#include <string>
#include <algorithm>


std::string add_binary(uint64_t a, uint64_t b)
{
    uint64_t n = a + b;
    if (n == 0)
    {
        return "0";
    }
    std::string bin = "";
    while (n != 0)
    {
        if (n % 2 != 0)
        {
            bin.push_back('1');
        }
        else
        {
            bin.push_back('0');
        }
        n = n / 2;
    }
    std::reverse(bin.begin(), bin.end());
    return bin;
}