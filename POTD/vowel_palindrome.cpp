#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t;
    cin>>t;
    string vowel="aeiou";
    while(t--)
    {
        int n;
        cin>>n;
        int base_freq=n/5; //each vowel appears this many times
        int rem=n%5; //then first rem vowels appears once
        //saare a sath mai hi aane chahiye
        for(int i=0;i<5;i++)
        {
            if(i<rem)
            {
                cout<<vowel[i];
            }
            for(int j=0;j<base_freq;j++)
            {
                cout<<vowel[i];
            }
        }
        cout<<"\n";
    }
    return 0;
}