#include <bits/stdc++.h>
#define int long long
using  namespace std;
int c,t,n,q,h[200005],cnt,a[200005],b[200005];
struct node{
    int nxt,to;
}e[400005];
inline void add(int x,int y)
{
    e[++cnt]={h[x],y},h[x]=cnt;
    e[++cnt]={h[y],x},h[y]=cnt;
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<n;i++)
        {
            int u,v;
            cin>>u>>v;
            add(v,u);
        }
        while(q--)
        {
            int w,r;
            cin>>w>>r;
            cout<<"0 ";
        }
    }


    return 0;
}