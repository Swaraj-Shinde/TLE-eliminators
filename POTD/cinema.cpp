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
        int n; cin>>n;
        vector<long long> a,b;
        for(int i=0;i<n;i++)
        {
            long long a1; cin>>a1;
            a.push_back(a1);
        }
        for(int i=0;i<n;i++)
        {
            long long b1; cin>>b1;
            b.push_back(b1);
        }
        for(int i=0;i<n;i++)
        {
            if(b[i]<a[i]) swap(a[i],b[i]);
        }
        auto mx=max_element(a.begin(),a.end());
        long long ans=accumulate(b.begin(),b.end(),0LL)+*mx;
        cout<<ans<<"\n";
    }
    return 0;
}