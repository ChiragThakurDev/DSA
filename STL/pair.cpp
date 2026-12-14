#include <bits/stdc++.h>
using namespace std;

void explainPair(){
    pair<int,int> p={1,3};
    cout<<p.first<<" "<<p.second<<endl; 
    pair<int, pair<int,int>> pt={1,{2,5}};
    cout<<pt.first<<" "<<pt.second.second<<endl; 
}

int main(){
    explainPair();
    return 0;
}
