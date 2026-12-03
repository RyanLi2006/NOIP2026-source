#include<cstdio>
#include<cstdlib>
#include<cstring>
#include<iostream>
#include<algorithm>
#include<cmath>
#include<vector>
using namespace std;
const int N=400000,inf=1000000000;
int a[N],b[N],tot,head[N],nxt[N],to[N],dp0[N],dp1[N],dp2[N],dp3[N],dp4[N],val,dp5[N],dp6[N];
void add(int u,int v)
{
    nxt[tot]=head[u];
    to[tot]=v;
    head[u]=tot++;
}
void dfs1(int u,int f)
{
    int i,v,m;
    dp0[u]=0;
    for (i=head[u];i>=0;i=nxt[i])
    {
        v=to[i];
        if (v==f) continue;
        dfs1(v,u);
        dp0[u]=max(dp0[u],dp0[v]);
    }
    dp1[0]=dp1[1]=0;
    m=2;
    for (i=head[u];i>=0;i=nxt[i]) if (to[i]!=f) dp1[m++]=-dp2[to[i]];
    nth_element(dp1,dp1+2,dp1+m);
    dp2[u]=min((long long)a[u]-dp1[0]-dp1[1],(long long)b[u]);
    dp0[u]=max(dp0[u],dp2[u]);
}
void dfs2(int u,int f)
{
    int m,i,x,v;
    dp1[0]=dp1[1]=0;
    dp1[2]=-dp3[u];
    m=3;
    for (i=head[u];i>=0;i=nxt[i]) if (to[i]!=f) dp1[m++]=-dp2[to[i]];
    nth_element(dp1,dp1+3,dp1+m);
    sort(dp1,dp1+3);
    x=min((long long)a[u]-dp1[0]-dp1[1],(long long)b[u]);
    val=min(val,max(max(dp0[u],dp4[u]),x));
    dp5[0]=-dp4[u];
    m=1;
    for (i=head[u];i>=0;i=nxt[i]) if (to[i]!=f) dp5[m++]=-dp0[to[i]];
    nth_element(dp5,dp5+2,dp5+m);
    sort(dp5,dp5+2);
    for (i=head[u];i>=0;i=nxt[i])
    {
        v=to[i];
        if (v==f) continue;
        if (dp2[v]<-dp1[1]) x=dp1[0]+dp1[1];
        else x=(long long)dp1[0]+dp1[1]+dp1[1]+dp2[v];
        dp3[v]=min((long long)a[u]-x,(long long)b[u]);
        if (dp0[v]==-dp5[0]) dp4[v]=-dp5[1];
        else dp4[v]=-dp5[0];
        dp4[v]=max(dp4[v],dp3[v]);
    }
    for (i=head[u];i>=0;i=nxt[i]) if (to[i]!=f) dfs2(to[i],u);
}
int f[N],dp7[N],d[N],h[N],m,dp8[N];
void dfs3(int u)
{
    int i,v;
    for (i=head[u];i>=0;i=nxt[i])
    {
        v=to[i];
        if (v==f[u]) continue;
        f[v]=u;
        dfs3(v);
    }
}
void dfs4(int u)
{
    int i,v;
    for (i=head[u];i>=0;i=nxt[i])
    {
        v=to[i];
        if (v==f[u]) continue;
        dp7[v]+=dp7[u];
        dfs4(v);
    }
}
void dfs5(int u,int f)
{
    int i,v;
    for (i=head[u];i>=0;i=nxt[i])
    {
        v=to[i];
        if (v==f||dp7[v]) continue;
        d[v]=d[u]+1;
        dfs5(v,u);
    }
}
void dfs6(int u,int f)
{
    int i,v;
    h[u]=0;
    for (i=head[u];i>=0;i=nxt[i])
    {
        v=to[i];
        if (v==f||dp7[v]) continue;
        dfs6(v,u);
        if (h[v]+1<h[u]) dp8[m++]=-h[v]-1;
        else
        {
            dp8[m++]=-h[u];
            h[u]=h[v]+1;
        }
    }
}
int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T,n,q,i,u,v,cnt0,cnt1,l,r,mid,rt,cnt2;
    for (scanf("%d%d",&c,&T);T;T--)
    {
        scanf("%d%d",&n,&q);
        for (i=1;i<=n;i++) scanf("%d%d",&a[i],&b[i]);
        tot=0;
        for (i=1;i<=n;i++) head[i]=-1;
        for (i=0;i<n-1;i++)
        {
            scanf("%d%d",&u,&v);
            add(u,v);
            add(v,u);
        }
        for (i=0;i<tot;i++)
        {
            dfs1(to[i],to[i^1]);
            dp3[to[i]]=dp4[to[i]]=0;
            val=dp0[to[i]];
            dfs2(to[i],to[i^1]);
            dp6[i]=val;
        }
        for (dfs3(1);q;q--)
        {
            scanf("%d%d",&cnt0,&cnt1);
            cnt1++;
            l=0;
            r=inf;
            while (l<=r)
            {
                mid=l+r>>1;
                for (i=1;i<=n;i++) dp7[i]=0;
                for (i=0;i<tot;i++) if (dp6[i]<=mid) if (f[to[i]]==to[i^1]) dp7[to[i]]++;
                else
                {
                    dp7[1]++;
                    dp7[to[i^1]]--;
                }
                dfs4(1);
                for (i=1;i<=n&&dp7[i];i++);
                rt=i;
                if (rt>n)
                {
                    r=mid-1;
                    continue;
                }
                d[rt]=0;
                dfs5(rt,0);
                for (i=1;i<=n;i++) if (!dp7[i]&&d[rt]<d[i]) rt=i;
                m=0;
                dfs6(rt,0);
                dp8[m++]=-h[rt];
                cnt2=-2;
                for (i=1;i<=n;i++) if (!dp7[i]) cnt2+=2;
                if (m<=cnt1) cnt2/=2;
                else
                {
                    nth_element(dp8,dp8+cnt1,dp8+m);
                    for (i=0;i<cnt1;i++) cnt2+=dp8[i];
                }
                if (cnt2<=cnt0) r=mid-1;
                else l=mid+1;
            }
            printf("%d ",l);
        }
        printf("\n");
    }
    return 0;
}