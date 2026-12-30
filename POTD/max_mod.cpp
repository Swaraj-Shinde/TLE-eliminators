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
        if(n%2==0) cout<<-1;
        else
        {
            if(n==3) cout<<"3 2 1";
            else
            {
                cout<<n<<" "<<1<<" ";
            for(int i=2;i<n;i++) cout<<i<<" ";
            }
            
        }
        cout<<"\n";
    }
    return 0;
}