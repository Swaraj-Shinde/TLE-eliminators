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
        long long n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        long long count=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='B')
            {
                count++;
                i+=k-1;
            }
        }
        cout<<count<<"\n";
    }
    return 0;
}