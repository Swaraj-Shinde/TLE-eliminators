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
        string s; cin>>s; int count=0;
        for(int i=0;i<s.length();i++)
        {
            if(s[i]=='1') count++;
        }
        cout<<count<<"\n";
    }
    return 0;
}