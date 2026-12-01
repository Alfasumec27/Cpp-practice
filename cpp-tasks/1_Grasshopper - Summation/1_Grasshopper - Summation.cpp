#include <iostream>

int summation(int num) {
    int i = 0;
    for (; num > 0; num--) {
        i = i + num;
    }
    return i;
}