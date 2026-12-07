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
        string s; cin>>s;
        if(n==1)
        {
            if(s=="0") cout<<"NO\n";
            else cout<<"YES\n";
        }
        else if(n==2)
        {
            if(s=="11") cout<<"YES\n";
            else cout<<"NO\n";
        }
        else
        {
            string s2="";
            for(int i=0;i<s.size();i++)
            {
                if(s[i]=='0')
                {
                    s2+='0';
                    while(s[i]=='0')
                    {
                        i++;
                    }
                    i--;
                }
                else s2+='1';
            }
            long long n1=0,n0=0;
            for(char ch:s2)
            {
                if(ch=='0') n0++;
                else n1++;
            }
            if(n1>n0) cout<<"YES\n";
            else cout<<"NO\n";
        }
    }
    return 0;
}