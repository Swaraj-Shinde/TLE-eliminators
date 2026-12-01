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
        int n;
        cin>>n;
        cout<<n<<" ";
        for(int i=1;i<=n;i++)
        {
            cout<<i<<" "<<i<<" ";
        }
        for(int i=1;i<=n;i++)
        {
            cout<<i<<" ";
        }
        for(int i=1;i<n;i++)
        {
            cout<<i<<" ";
        }
        cout<<"\n";
    }
    return 0;
}