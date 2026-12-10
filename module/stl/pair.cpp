#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    pair<pair<int,int>,string> p1={{1,2},"HEllo"};
    //cout<<p1.first since p1.first is a pair itself, we cant just op it, it will give compilation error
    cout<<p1.first.first<<" "<<p1.first.second<<" "<<p1.second;

    //sorting in pair, first sort by .first then by .second
    vector<pair<char,int>> v;
    v.push_back({'a',3});
    v.push_back({'b',3});
    v.push_back({'b',2});
    sort(v.begin(),v.end());
    for(auto it:v) cout<<it.first<<" "<<it.second<<"\n";
    return 0;
}