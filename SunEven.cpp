#include <iostream>
using namespace std;

int main()
{
    int n, sum = 0;

    cout << "Enter n: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        sum = sum + 2 * i;
    }

    cout << "Sum = 2 + 4 + 6 + ... + " << 2 * n << " = " << sum;

    return 0;
}