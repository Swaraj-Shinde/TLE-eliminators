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
        int n,total=0;
        cin>>n;
        string s;
        cin>>s;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='1')
            {
                total++;
            }
        }
        int op=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='1')
            {
                op+=total-1;
            }
            else
            {
                op+=total+1;
            }
        }
        cout<<op<<"\n";
    }
    return 0;
}