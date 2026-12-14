#include <bits/stdc++.h>

using namespace std;

void explainQueue()
{
    queue<int> q;
    q.push(1);
    q.emplace(2);

    q.back() += 5;
    q.pop();
}