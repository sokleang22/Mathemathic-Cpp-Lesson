#include <iostream>
using namespace std;

int main()
{
    int n;
    int product = 1;

    cout << "Enter n: ";
    cin >> n;

    for (int i = 1; i <= n; i++)
    {
        product = product * i;
    }

    cout << "Product = 1 x 2 x 3 x ... x " << n << " = " << product;

    return 0;
}