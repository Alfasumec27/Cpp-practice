#include <string>
#include <iostream>
#include <iomanip>
#include <sstream>

std::string seriesSum(int n)
{
    int term = 1;
    double count = 0;
    if (n == 0)
    {
        return "0.00";
    }

    for (int i = 1; i <= n; i++)
    {
        count = count + (1.00 / term);
        term = term + 3;
    }
    std::ostringstream result;
    result << std::fixed << std::setprecision(2) << count;
    return result.str();
}