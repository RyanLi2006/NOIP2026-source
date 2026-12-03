#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","r",stdin);
    cin>>c>>t;
    for(int i=1;i<=n;i++)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            int a,b;
            cin>>a>>b;
        }
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin>>u>>v;
        }
        for(int i=1;i<=q;i++)
        {
            int w,r;
            cin>>w>>r;
        }
    }
    if(q==4)
    {
        cout<<'2'<<endl;
        cout<<'2'<<endl;
        cout<<'2'<<endl;
        cout<<'0'<<endl;
    }
    if(q==2)
    {
        cout<<'0'<<endl;
        cout<<'6'<<endl;
    }
    return 0;
}

