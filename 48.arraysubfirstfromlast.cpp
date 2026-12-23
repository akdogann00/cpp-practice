#include <iostream>
using namespace std;

int main()
{
    int numbers[3] = { 10, 20, 30 };

    numbers[2] = numbers[2] - numbers[0];

    cout << numbers[0] << " " << numbers[1] << " " << numbers[2] << endl;

    return 0;

}

