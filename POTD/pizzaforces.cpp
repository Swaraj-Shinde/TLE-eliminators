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
        long long n; cin>>n;
        if(n<=6) cout<<15<<"\n";
        else if(n<=8) cout<<20<<"\n";
        else if(n<=10) cout<<25<<"\n";
        else if(n<=12) cout<<30<<"\n";
        else if(n<=14) cout<<35<<"\n";
        else if(n<=16) cout<<40<<"\n";
        else if(n<=18) cout<<45<<"\n";
        else if(n<=20) cout<<50<<"\n";
        else
        {
            long long time=((n/10)-1)*25;
            long long rem=n%10;
            rem+=10;
            if(rem<=10) time+=25;
            else if(rem<=12) time+=30;
            else if(rem<=14) time+=35;
            else if(rem<=16) time+=40;
            else if(rem<=18) time+=45;
            else time+=50;
        cout<<time<<"\n";
        }
    }
    return 0;
}