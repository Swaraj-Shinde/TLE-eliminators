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
        string x,s; cin>>x>>s;
        if(x.length()<s.length())
        {
            int ans=0;
            while(x.size()<s.size())
            {
                x+=x;
                ans++;
            }
            if(x.find(s)!=string::npos)
            {
                cout<<ans<<"\n";
            }
            else
            {
                x+=x; ans++;
                if(x.find(s)!=string::npos) cout<<ans<<"\n";
                else cout<<-1<<"\n";
            }
                
        } 
        else if(x.length()==s.length())
        {
            if(x.find(s)!=string::npos) cout<<0<<"\n";
            else
            {
                x+=x;
                if(x.find(s)!=string::npos) cout<<1<<"\n";
                else cout<<-1<<"\n";
            }
        }
        else
        {
            if(x.find(s)!=string::npos) cout<<0<<"\n";
            else 
            {
                x+=x;
                if(x.find(s)!=string::npos) cout<<1<<"\n";
                else cout<<-1<<"\n";
            }
        }
    }
    return 0;
}