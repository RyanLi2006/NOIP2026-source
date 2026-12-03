#include<bits/stdc++.h>
using namespace std;
const int N=2e5+5;
int n,q,rt1,rt2;
int deg[N];
int h[N],e[N*2],ne[N*2],idx;
void add(int x,int y)
{
    e[++idx]=y;
    ne[idx]=h[x];
    h[x]=idx;
}
long long a[N],b[N];
int w,r;
long long prewf[N],nxtwf[N],prewe[N],nxtwe[N];
long long kf[N],ke[N];
void dfs1(int u,int fa,int dep)
{
    bool flag=1;
    while(flag)
    {
        flag=0;
        kf[u]=min(kf[fa]+a[u],b[u]);
        prewf[dep]=max(prewf[fa],kf[u]);
        ke[u]=min(a[u],b[u]);
        prewe[dep]=max({prewe[dep-1],min(ke[fa]+ke[u],b[fa]),ke[u]});
        for(int i=h[u];i;i=ne[i])
        {
            // cout<<u<<" "<<i<<endl;
            int j=e[i];
            if(j==fa)
                continue;
            fa=u,u=j,dep++;
            flag=1;
            break;
            // cout<<dep<<endl;
        }
    }
}
void dfs2(int u,int fa,int dep)
{
    bool flag=1;
    while(flag)
    {
        flag=0;
        kf[u]=min(kf[fa]+a[u],b[u]);
        nxtwf[dep]=max(nxtwf[fa],kf[u]);
        ke[u]=min(a[u],b[u]);
        nxtwe[dep]=max({nxtwe[dep-1],min(ke[fa]+ke[u],b[fa]),ke[u]});
        for(int i=h[u];i;i=ne[i])
        {
            // cout<<u<<" "<<i<<endl;
            int j=e[i];
            if(j==fa)
                continue;
            fa=u,u=j,dep++;
            flag=1;
            break;
            // cout<<dep<<endl;
        }
    }
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--)
    {
        idx=0;
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)
        {
            prewf[i]=prewe[i]=nxtwf[i]=nxtwe[i]=0;
        }
        for(int i=1;i<=n;i++)
        {
            deg[i]=0;
            h[i]=0;
        }
        for(int i=1;i<=n;i++)
        {
            scanf("%lld%lld",&a[i],&b[i]);
        }
        for(int i=1;i<=n;i++)
        {
            int u,v;
            scanf("%d%d",&u,&v);
            add(u,v);
            add(v,u);
            deg[u]++;
            deg[v]++;
        }
        
        for(int i=1;i<=n;i++)
        {
            if(deg[i]==1)
            {
                rt2=rt1;
                rt1=i;
            }
        }
        // cout<<rt1<<" "<<rt2<<endl;
        int dep=0,fa=0;
        for(int i=1;i<=n;i++)
            ke[i]=kf[i]=0;
        dfs1(rt1,0,1);
        for(int i=1;i<=n;i++)
            ke[i]=kf[i]=0;
        dfs2(rt2,0,1);
        
        while(q--)
        {
            long long ans=0;
            scanf("%d%d",&w,&r);
            w++;
            for(int i=0;i<=n;i++)
                ans=max(ans,min(prewe[i],prewf[i])+min(nxtwe[max(0,n-w-i)],nxtwf[max(0,n-w-i)]));
            printf("%lld ",ans);
        }
        puts("");
    }
    return 0;
}