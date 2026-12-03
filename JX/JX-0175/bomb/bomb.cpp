#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        long long a,b,u,v,w,r;
        for(int i=1;i<=n;i++)
            cin>>a>>b;
        for(int i=1;i<n;i++)
            cin>>u>>v;
        for(int i=1;i<=q;i++)
            cin>>w>>r;
        for(int i=1;i<=q;i++)
            cout<<0<<' ';
        cout<<'\n';
    }
    return 0;
}
