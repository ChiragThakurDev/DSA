#include <bits/stdc++.h>

using namespace std;

void swapArray(int arr[], int start, int end)
{
    if (start >= end)
        return;
    swap(arr[start], arr[end]);
    swapArray(arr, start + 1, end - 1);
}

int main()
{
    int arr[] = {1, 2, 4, 5, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    swapArray(arr, 0, n - 1);
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}