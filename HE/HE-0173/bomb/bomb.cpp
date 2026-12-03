#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N=5e5+5;
int C,T;
int n,q;
int a[N],b[N];
int to[N<<1],nxt[N<<1],h[N],tot;
int sum[N],mn[N];

void add(int u,int v)
{
    to[++tot]=v;
    nxt[tot]=h[u];
    h[u]=tot;
}

signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin >>C>>T;
    while(T--)
    {
        cin >>n>>q;
        for(int i=1;i<=n;++i) cin >>a[i];
        for(int i=1;i<=n;++i) cin >>b[i];
        for(int i=1;i<=n;++i) mn[i]=min(a[i],b[i]);
        sort(mn+1,mn+1+n);
        for(int i=1;i<=n;++i) sum[i]=sum[i-1]+mn[i];
        for(int i=1,u,v;i<n;++i) {cin >>u>>v;add(u,v);add(v,u);}
        while(q--)
        {
            int w,r;
            cin >>w>>r;
            if(n<=w+r) cout <<0<<' ';
            else cout <<sum[n-w-r]<<' ';
        }
        for(int i=1;i<=n;++i) h[i]=0;
        for(int i=1;i<=2*n;++i) nxt[i]=to[i]=0;
        tot=0;
        cout <<'\n';
    }
    return 0;
}

