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
        int n; cin>>n; vector<long long> v;
        for(int i=0;i<n;i++)
        {
            long long num; cin>>num;
            v.push_back(num);
        }
        auto mx1=max_element(v.begin(),v.end());
        long long max1=*mx1;
        *mx1=0;
        auto mx2=max_element(v.begin(),v.end());
        long long max2=*mx2;
        for(int i=0;i<n;i++)
        {
            if(v[i]==0) cout<<max1-max2<<" ";
            else cout<<v[i]-max1<<" ";
        }
        cout<<"\n";
    }
    return 0;
}