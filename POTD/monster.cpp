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
        vector<int> v;
        for(int i=0;i<n;i++)
        {
            int h; cin>>h;
            v.push_back(h);
        }
        sort(v.begin(),v.end());
        int moves=0;
        for(int i=0;i<n-1;i+=2)
        {
            if(v[i]==1 && v[i+1]==1) moves++;
            else moves+=2;
        }
        if(v.size()%2!=0) moves+=1;
        cout<<moves<<"\n";
    }
    return 0;
}