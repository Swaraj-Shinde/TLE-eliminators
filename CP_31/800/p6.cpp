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
        int n;
        cin>>n;
        long long arr[n];
        set<int> s;
        map<long long,int> mp;
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            mp[arr[i]]++;
            s.insert(arr[i]);
        }
        if(s.size()>2)
        {
            cout<<"No\n";
        }
        else
        {
            if(s.size()==1)
            {
                cout<<"Yes\n";
            }
            else
            {
                auto it=s.begin();
                long long first=*it;
                it++;
                long long second=*it;
                if((mp[first]==(n+1)/2 && mp[second]==n/2) || (mp[first]==(n+1)/2 && mp[second]==n/2))
            {
                cout<<"Yes\n";
            }
            else
            {
                cout<<"No\n";
            }
            }
        }
    }
    return 0;
}