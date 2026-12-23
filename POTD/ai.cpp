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
        int n,x,y,z; cin>>n>>x>>y>>z;
        if(n<=x || n<=y) cout<<1<<"\n";
        else if((x+y)*z>=n)
        {
            int rem=n%(x+y);
            if(rem==0) cout<<n/(x+y)<<"\n";
            else cout<<(n/(x+y))+1<<"\n";
        } 
        else
        {
            int rem_time=n-x*z,ans=z;
            int r=rem_time%(x+10*y);
            if(r==0) ans+=rem_time/(x+10*y);
            else ans+=(rem_time/(x+10*y))+1;

            //now check time when agent not used and print min
            int rem1=n%(x+y),ans1;
            if(rem1==0) ans1=n/(x+y);
            else ans1=n/(x+y)+1;
            cout<<min(ans,ans1)<<"\n";
        }
    }
    return 0;
}