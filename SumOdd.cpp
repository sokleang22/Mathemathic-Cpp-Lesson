#include <iostream>
using namespace std;

int main()
{
    int n, sum = 0;

    cout << "Enter n: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        sum = sum + (2 * i - 1);
    }

    cout << "Sum = 1 + 3 + 5 + ... + " << 2 * n - 1 << " = " << sum;

    return 0;
}