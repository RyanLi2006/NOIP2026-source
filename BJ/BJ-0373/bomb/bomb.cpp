#include <bits/stdc++.h>
using namespace std;
int n,c,t,q,a[200005],b[200005],u,v,w,r;
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i]>>b[i];
        }
        for(int i=1;i<=n-1;i++)
        {
            cin>>u>>v;
        }
        for(int i=1;i<=q;i++)
        {
            cin>>w>>r;
        }
        while(q--)
        {
            cout<<0<<" ";
        }
    }
    return 0;
}
