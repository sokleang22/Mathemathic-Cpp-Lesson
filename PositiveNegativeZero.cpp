#include <iostream>
using namespace std;

int main()
{
    double N;

    cout << "Enter a number: ";
    cin >> N;

    if (N > 0)
    {
        cout << "Positive number";
    }
    else if (N < 0)
    {
        cout << "Negative number";
    }
    else
    {
        cout << "Zero";
    }

    return 0;
}