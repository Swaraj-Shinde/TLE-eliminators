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
        long long n;
        cin>>n;
        string s;
        cin>>s;
        long long n_dash=0,n_underscore=0;
        for(int i=0;i<n;i++)
        {
            if(s[i]=='-')
            {
                n_dash++;
            }
            else n_underscore++;
        }
        cout<<n_underscore*(n_dash/2)*((n_dash+1)/2)<<"\n";
    }
    return 0;
}