
#include <iostream>
using namespace std;

int main()
{
    int numbers[3] = { 10, 20, 30 };

    cout << "New 1st Number: ";
    cin >> numbers[0];

    cout << endl;

    cout << numbers[0] << " " << numbers[1] << " " << numbers[2] << endl;

    return 0;
}

