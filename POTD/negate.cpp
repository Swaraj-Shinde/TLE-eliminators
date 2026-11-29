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
        int arr[7];
        for(int i=0;i<7;i++)
        {
            cin>>arr[i];
        }
        sort(arr,arr+7);
        int sum=0;
        for(int i=0;i<6;i++)
        {
            sum+=-arr[i];
        }
        sum+=arr[6];
        cout<<sum<<"\n";
    }
    return 0;
}