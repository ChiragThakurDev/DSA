#include <bits/stdc++.h>

using namespace std;
void names(int n)
{
    if (n == 0)
        return;
    cout << "Chirag" << endl;
    names(n - 1);
}
int main()
{
    names(5);
    return 0;
}