#include <iostream>

bool zero_fuel(uint32_t distance_to_pump, uint32_t mpg, uint32_t fuel_left)
{
    bool enoughFuel = false;
    if (distance_to_pump <= mpg * fuel_left)
    {
        enoughFuel = true;
    }
    return enoughFuel;
}