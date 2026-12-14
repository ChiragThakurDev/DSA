#include<bits/stdc++.h>

using namespace std;

void explainPQ(){
    priority_queue<int> pq;
    pq.push(2);
    pq.pop();
    pq.emplace(2);
    pq.emplace(67);//{67,2}

    cout<<pq.top();
    

// if we want to give the small priority then use the 
priority_queue<int ,vector<int>,greater<int>> p;
p.push(5);
p.emplace(2);// {2,5}
cout<<pq.empty();
}