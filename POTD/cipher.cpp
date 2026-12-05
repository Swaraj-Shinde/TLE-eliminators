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
        string s; cin>>s; cout<<s[0]; char ch=s[0];
        for(int i=1;i<n;i++)
        {
            while(i<n && s[i]!=ch)
            {
                i++;
            }
            if(i+1>=n) break;
            else cout<<s[i+1]; ch=s[i+1]; i++;
        }
        cout<<"\n";
    }
    return 0;
}