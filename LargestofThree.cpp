#include <iostream>
using namespace std;

int main()
{
    double A, B, C;

    cout << "Enter A: ";
    cin >> A;
    cout << "Enter B: ";
    cin >> B;
    cout << "Enter C: ";
    cin >> C;

    if (A >= B && A >= C)
    {
        cout << "Largest = " << A;
    }
    else if (B >= A && B >= C)
    {
        cout << "Largest = " << B;
    }
    else
    {
        cout << "Largest = " << C;
    }

    return 0;
}