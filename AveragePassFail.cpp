#include <iostream>
using namespace std;

int main()
{
    double S1, S2, S3, S4, S5;
    double Total, Average;

    cout << "Enter mark 1: ";
    cin >> S1;
    cout << "Enter mark 2: ";
    cin >> S2;
    cout << "Enter mark 3: ";
    cin >> S3;
    cout << "Enter mark 4: ";
    cin >> S4;
    cout << "Enter mark 5: ";
    cin >> S5;

    Total = S1 + S2 + S3 + S4 + S5;
    Average = Total / 5;

    cout << "Total = " << Total << endl;
    cout << "Average = " << Average << endl;

    if (Average >= 50)
    {
        cout << "Result: PASS";
    }
    else
    {
        cout << "Result: FAIL";
    }

    return 0;
}