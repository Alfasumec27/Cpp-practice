#include <iostream>
#include <vector>
#include <string>
#include <sstream>
#include <array>
#include <algorithm>

class CountDig
{
public:
    static int nbDig(int n, int d)
    {
        int count = 0;
        std::vector<int> list;
        for (int i = 0; i <= n; i++)
        {
            int root;
            root = i * i;
            list.push_back(root);
        }
        for (int i = 0; i <= n; i++)
        {
            int digit = list[i];
            if (digit == d)
            {
                count++;
                continue;
            }
            while (digit > 0)
            {
                if (digit % 10 == d)
                {
                    count++;
                }
                digit = digit / 10;
            }
        }
        return count;
    }
};

int main()
{
    int count = CountDig::nbDig(10, 1);
    std::cout << count;
}
