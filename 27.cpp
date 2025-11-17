#include<iostream>
#include<bits/stdc++.h>
#include<stack>
using namespace std;
int main()
{
    stack<int> s;
    s.push(10);
    s.push(20);
    cout<<" First Top -> " << s.top() << endl;
    s.pop();
    s.push(30);
    cout<<" Second Top -> " << s.top() << endl;
    s.pop();
    s.push(40);
    cout<<" Third Top -> " << s.top() << endl;
    cout<<s.empty()<<endl;
}