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
        long long n,x;
        cin>>n>>x;
        long long a[n];
        for(int i=0;i<n;i++)
        {
            cin>>a[i];
        }
        sort(a,a+n);
        long long left_ptr=0,team=0;
        for(int i=0;i<n;i++)
        {
            long long count=1;
            if(a[i]*count<x)
            {
                if(a[i]==1)
                {
                    continue;
                }
                else
                {
                while(a[i]*count<x && count<n-i+1)
                {
                    count++;
                }
                if(count==n-i+1)
                {
                    break;
                }
                else
                {
                    team++;
                    i+=count-1;
                }
            }
            }
            else
            {
                team++;
            }
        }
        cout<<team<<"\n";
}
return 0;
}