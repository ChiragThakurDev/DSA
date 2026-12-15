#include <bits/stdc++.h>

using namespace std;
// void names(int n)
// {
//     if (n == 0)
//         return;
//     cout << "Chirag" << endl;
//     names(n - 1);
// }
// int main()
// {
//     names(5);
//     return 0;
// }

void printName(auto i, int n)
{
    if (i > n)
        return;
    printName(i + 1, n);
    cout << i << endl;
}

int main()
{
    printName(1, 6);
    return 0;
}