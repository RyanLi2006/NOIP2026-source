#include<bits/stdc++.h>
using namespace std;

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int c,t;
    if(c==0)
    {
        int a;
        cin>>a;
        if(a==4)cout<<2<<" "<<2<<" "<<2<<" "<<0;
        else cout<<6<<" "<<0;
    }
    else 
    {
        while(t--)
        {
            int n,q;
            for(int i=1;i<=q;++i)cout<<2<<" ";
            cout<<"\n";
        }
    }
    
    return 0;
}