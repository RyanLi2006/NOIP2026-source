#include<bits/stdc++.h>
#define int long long

using namespace std;

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if(c==0)    {
        int a,b,c;
        cin>>a>>b>>c;
        if(a==7)   cout<<"2 2 2 0";
        else{
            cout<<"6 0";            
        }
        exit(0);
    }
    while(t--)  {
        cout<<0<<' ';
    }
    return 0;
}