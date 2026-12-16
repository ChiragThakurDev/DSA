#include <bits/stdc++.h>
using namespace std;

int Factorial(int n)
{
    if (n == 0)
        return 1;
    if (n == 1)
        return 1;

    return n * Factorial(n - 1);
}

int main()
{
    cout << Factorial(10) << endl;
    return 0;
}