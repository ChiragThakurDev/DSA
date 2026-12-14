#include <bits/stdc++.h>
using namespace std;

void explainStack(){
    stack<int> st;
    st.push(2);
    st.pop();
    st.emplace(2);
    cout<<st.top();
    cout<<st.empty();
    stack<int> st1,st2;
    st1.swap(st2);
}