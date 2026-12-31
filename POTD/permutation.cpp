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
        int n,a,b; cin>>n>>a>>b;
        if(a>n/2+1 || b<n/2 || (a<=n/2 && b<=n/2) || (a>n/2 && b>n/2)) cout<<-1<<"\n";
        else
        {
                bool written[n+1]={false};
        written[a]=true; written[b]=true;
        cout<<a<<" ";
        int count=n/2-1,ptr=n;
        while(count--)
        {
            if(!written[ptr])
            {
                cout<<ptr<<" ";
                written[ptr]=true;
                ptr--;
            }
            else
            {
                count++; ptr--;
            }
        }
        cout<<b<<" ";
        for(int i=1;i<=n;i++)
        {
            if(written[i]==false) cout<<i<<" ";
        }
        cout<<"\n";
        }
        
    }
    return 0;
}