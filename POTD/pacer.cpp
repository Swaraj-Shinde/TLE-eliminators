#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;
    cin>>t;
    while(t--)
    {
        int n,m; cin>>n>>m;
        vector<pair<int,int>> v;
        for(int i=0;i<n;i++)
        {
            int a,b; cin>>a>>b;
            v.push_back({a,b});
        }    
            int time=0,ans=0,posn=0;
            for(int i=0;i<v.size();i++)
            {
                ans+=v[i].first-time;
                posn+=v[i].first-time;
                if(posn%2!=v[i].second) ans--;
                time=v[i].first;
                posn=v[i].second;
            }
            if(time<m)
            {
                ans+=m-time;
            }
        cout<<ans<<"\n";
    }
    return 0;
}