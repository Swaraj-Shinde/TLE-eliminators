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
        if(n!=5) cout<<"NO\n";
        else
        {
            set<char> st={'T','i','m','u','r'};
            bool flag=true;
            for(int i=0;i<5;i++)
            {
                if(st.find(s[i])==st.end()) 
                {flag=false; break;}
                else
                {
                    st.erase(s[i]);
                }
            }
            if(flag) cout<<"YES\n";
            else cout<<"NO\n";
        }
    }
    return 0;
}