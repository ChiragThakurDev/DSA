#include <bits/stdc++.h>

using namespace std;

int printSum(int n) // provide the value
{
    if (n == 0) // base condition or case
        return 0;

    return n + printSum(n - 1); // recursion which works like 5 + 5-1 =5+4=9
}

int main()
{
    cout << printSum(5) << endl; // result or output
    return 0;
}

// Example of recursion how we use the function to print the number of sum of n values