#include <iostream>
using namespace std;

int main()
{
    int examscore[3] = { 70, 95, 90 };
    int total = examscore[0] + examscore[1] + examscore[2];
    double average = total / 3.0;

    cout << "Total: " << total << endl << endl;
    cout << "Average: " << average << endl;

    return 0;
}

