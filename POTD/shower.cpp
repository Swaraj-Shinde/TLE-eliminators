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
        int n,s,m; cin>>n>>s>>m;
        vector<pair<int,int>> v;
        for(int i=0;i<n;i++)
        {
            int l,r; cin>>l>>r;
            v.push_back({l,r});
        }
        if(v[0].first>=s || m-v[n-1].second>=s) cout<<"YES\n";
        else
        {
            bool ans=false;
            for(int i=0;i<n-1;i++)
            {
                if(v[i+1].first-v[i].second>=s) ans=true;
            }
            if(ans) cout<<"YES\n";
            else cout<<"NO\n";
        }
    }
    return 0;
}