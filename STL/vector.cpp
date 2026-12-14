#include <bits/stdc++.h>
using namespace std;

void explainVector()
{
    vector<int> v;
    v.push_back(3);
    v.emplace_back(5);
    vector<int>::iterator it = v.begin();

    it++;
    cout << *(it) << " ";
    vector<int>::iterator its = v.end();
    its--;
    cout << *(its) << " ";

    for (vector<int>::iterator iit = v.begin(); iit != v.end(); iit++)
    {
        cout << *(it) << " ";
    }
    for (auto;;)
    {
    }
    for (auto iit : v)
    {
        cout << iit << " ";
    }
}
