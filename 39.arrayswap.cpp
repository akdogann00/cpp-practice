#include <iostream>
using namespace std;

int main()
{
    int numbers[3] = { 10, 20, 30 };

    int temp = numbers[0];
    numbers[0] = numbers[2];
    numbers[2] = temp;

    cout << numbers[0] << " " << numbers[1] << " " << numbers[2] << endl;

    return 0;
}
