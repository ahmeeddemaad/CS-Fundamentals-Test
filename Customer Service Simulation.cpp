#include <bits/stdc++.h>
using namespace std;
int main(){
    int q;
    cin>>q;
    deque<int> service;
    while(q--) {
        string s;
        cin>>s;
        if (s=="ENQUEUE") {
            int x;
            cin>>x;
            service.push_back(x);
        }
        else if (s=="FRONT") {
            if (!service.empty()) {
                cout<<service.front()<<endl;
            }
            else {
                cout<<"EMPTY"<<endl;
            }
        }
        else if (s=="SERVE") {
            if (!service.empty()) service.pop_front();
            else {
                continue;
            }
        }
    }
}