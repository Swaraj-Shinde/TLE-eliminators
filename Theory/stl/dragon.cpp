#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int s,n;
    cin>>s>>n;
    vector<pair<int,int>> v;
    for(int i=0;i<n;i++)
    {
        int x,y; cin>>x>>y;
        v.push_back({x,y});
    }  
    sort(v.begin(),v.end());
    bool flag=true;
    for(int i=0;i<n;i++)
    {
        if(s>v[i].first)
        {
            s+=v[i].second;
        }
        else
        {
            flag=false;
            break;
        }
    }
    if(flag) cout<<"YES";
    else cout<<"NO";
    return 0;
}