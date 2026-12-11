#include <iostream>
using namespace std;

int main()
{
    double L, W, Perimeter;

    cout << "Enter length: ";
    cin >> L;
    cout << "Enter width: ";
    cin >> W;

    Perimeter = 2 * (L + W);

    cout << "Perimeter = " << Perimeter;

    return 0;
}