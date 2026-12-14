#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n; cin>>n;
    vector<int> v1,v2,v3;
    for(int i=0;i<n;i++)
    {
        int t; cin>>t;
        if(t==1) v1.push_back(i);
        else if(t==2) v2.push_back(i);
        else v3.push_back(i);
    }
    cout<<min(v1.size(),min(v2.size(),v3.size()))<<"\n";
    for(int i=0;i<min(v1.size(),min(v2.size(),v3.size()));i++)
    {
        cout<<v1[i]+1<<" "<<v2[i]+1<<" "<<v3[i]+1<<"\n";
    }
    return 0;
}