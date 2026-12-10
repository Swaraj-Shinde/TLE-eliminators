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
        if(n==1) cout<<1<<"\n";
        else if(n==2) cout<<-1<<"\n";
        else if(n==3) cout<<"1 2 3\n";
        else
        {
            cout<<"1 2 3 ";
            long long num=6;
            for(int i=4;i<=n;i++)
            {
                cout<<num<<" "; num*=2;
            }
        }
    }
    return 0;
}