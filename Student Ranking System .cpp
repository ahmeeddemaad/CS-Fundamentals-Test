#include <bits/stdc++.h>
using namespace std;
bool sorting_function(pair<string,int> a,pair<string,int> b) {
return (a.second > b.second);
    return (a.second == b.second && a.first < b.first);
}
int main() {
    int n;
    cin>>n;
    vector<pair<string, int>> students;
    while(n--) {
        string name;
        cin>>name;
        int score;
        cin>>score;
        students.push_back(make_pair(name, score));
    }
    sort(students.begin(), students.end(),sorting_function);
    for(int i=0;i<students.size();i++) {
        cout<<students[i].first<<" "<<students[i].second<<endl;
    }
}