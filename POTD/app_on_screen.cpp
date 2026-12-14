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
        int x,y,pages=0,rem_space=0; cin>>x>>y; 
        if(x==0 && y==0) cout<<0<<"\n";
        else if(y==0)
        {
            if(x%15==0) cout<<x/15<<"\n";
            else cout<<x/15+1<<"\n";
        } 
        else
        {
            if(y%2==0)
        {
            pages+=y/2;
            rem_space+=pages*7;
        } 
        else 
        {
            pages+=y/2+1;
            rem_space=(pages-1)*7+7+4;
        }    
        if(rem_space>=x) cout<<pages<<"\n";
        else
        {
            x-=rem_space;
            if(x%15==0) pages+=x/15;
            else pages+=(x/15)+1;
            cout<<pages<<"\n";
        }
        } 
    }
    return 0;
}