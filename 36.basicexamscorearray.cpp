#include <iostream>
using namespace std;

int main()
{
    int examscore[3] = { 70, 85, 90 };

    cout << "1st Box: " << examscore[0] << endl;
    cout << "2nd Box: " << examscore[1] << endl;
    cout << "3rd Box: " << examscore[2] << endl << endl;

    examscore[1] = 95;
    cout << "New value of 2nd Box: " << examscore[1] << endl;

    return 0;

}

