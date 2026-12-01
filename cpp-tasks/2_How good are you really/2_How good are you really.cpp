#include <vector>

bool betterThanAverage(std::vector<int> classPoints, int yourPoints) {
    size_t size = classPoints.size();
    int convertedSize = static_cast<int>(size) + 1;
    int sum = 0;
    for (int num : classPoints)
    {
        sum = sum + num;
    }
    bool better = false;
    if (sum / convertedSize < yourPoints)
    {
        better = true;
    }
    return better;
}