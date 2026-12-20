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
        int n; cin>>n; set<int> st;
        for(int i=0;i<n;i++)
        {
            int a; cin>>a;
            st.insert(a);
        }
        cout<<2*st.size()-1<<"\n";
    }
    return 0;
}