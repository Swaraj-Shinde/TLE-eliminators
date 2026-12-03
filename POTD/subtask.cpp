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
        int arr[n],flag=0;
        for(int i=0;i<n;i++)
        {
            cin>>arr[i];
            if(arr[i]==100)
            {
                flag=1;
            }
        }
        if(flag==1) cout<<"YES\n";
        else cout<<"NO\n";
    }
    return 0;
}