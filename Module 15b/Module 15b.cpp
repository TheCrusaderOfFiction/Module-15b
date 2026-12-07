#include <iostream>
#include <cmath>
using namespace std;

/*
    Name: Jesse Addis
    Class: CIS 1202 101
    Date: December 6, 2026
*/

template <typename T>
T half(T value)
{
    return value / 2;
}

int half(int value)
{
    return static_cast<int>(round(value / 2.0));
}

int main()
{
    // Test values

    double a = 7;
	float b = 5.0f;
    int c = 3;

    cout << half(a) << endl;
    cout << half(b) << endl;
    cout<< half(c) << endl;

    return 0;
}

