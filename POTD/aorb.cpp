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
        string s;  cin>>s;
        int count_a=0;
        for(int i=0;i<s.size();i++)
        {
            if(s[i]=='A') count_a++;
        } 
        if(count_a>2) cout<<"A\n";
        else cout<<"B\n";
    }
    return 0;
}