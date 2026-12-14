#include <bits/stdc++.h>

using namespace std;

void explainDeque()
{
    deque<int> dq;
    dq.back();
    dq.front();
    dq.push_back(2);
    dq.push_front(2);
    dq.emplace_front(2);
    dq.emplace_back(2);

    dq.pop_back();
    dq.pop_front();
    // The rest are the same as the list and the vector
}