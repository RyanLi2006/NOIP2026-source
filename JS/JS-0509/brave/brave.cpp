#include<bits/stdc++.h>
using namespace std;
const int N=5e5+7;
long long ak[N],dis[N],b,y,t,l,r,ans[N],n,m,c,T,dp[N],ll[N],lll[N];
long long check()
{
    bool f=1;
    long long dq;
    t-=(dis[r]-y);
    if(t<0) return b;
    if(b>=ak[r]) b+=ak[r],dq=r,r++;
    else f=0,dq=r;
    while(t>0)
    {
        if(b<ak[r]&&b<ak[l]) break;
        if(f==1)
        {
            if(r>n) break;
            t-=(dis[r]-dis[dq]);
            if(t<0) break;
            if(b>=ak[r]) b+=ak[r],dq=r,r++;
            else dq=r,f=0;
        }
        else
        {
            if(l<1) break;
            t-=(dis[dq]-dis[l]);
            if(t<0) break;
            if(b>=ak[l]) b+=ak[l],dq=l,l--;
            else f=1,dq=l;
        }
    }
    return b;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    if(c>=15&&c<=17)
    {
        while(T--)
        {
            scanf("%lld%lld",&n,&m);
            lll[0]=0;
            for(int i=1;i<=n;i++)
            {
                scanf("%lld",&ak[i]);
                lll[i]=lll[i-1]+ak[i];
            }

            for(int i=1;i<=n;i++)
                scanf("%lld",&dis[i]);
            dp[1]=ak[1];
            ll[1]=2*ak[1];
            for(int i=2;i<=n;i++)
            {
                dp[i]=dp[i-1];
                if(ll[i-1]<ak[i])
                {
                    ll[i]=2*ak[i];
                    dp[i]+=(ak[i]-ll[i-1]);
                }
                else ll[i]=ll[i-1]+ak[i];
            }
            for(int i=1;i<=m;i++)
            {
                scanf("%lld%lld%lld",&b,&y,&t);
                t+=y;
                if(t<dis[1]||b<ak[1])
                {
                    ans[i]=b;
                    continue;
                }
                long long g=upper_bound(dp+1,dp+n+1,b)-dp,h=upper_bound(dis+1,dis+n+1,t)-dis;
                ans[i]=lll[min(g-1,h-1)]+b;

            }
            for(int i=1;i<m;i++)
                printf("%lld ",ans[i]);
            printf("%lld",ans[m]);
            printf("\n");
        }

    }
    else
    {
    while(T--)
    {
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++)
            scanf("%lld",&ak[i]);
        for(int i=1;i<=n;i++)
            scanf("%lld",&dis[i]);
        for(int i=1;i<=m;i++)
        {
            scanf("%lld%lld%lld",&b,&y,&t);
            l=r=0;
            for(int j=1;j<=n;j++)
                if(dis[j]>y)
                {
                    l=j-1;
                    r=j;
                    break;
                }
            if(dis[n]<y) ans[i]=b;
            else ans[i]=check();

        }
        for(int i=1;i<m;i++)
            printf("%lld ",ans[i]);
        printf("%lld",ans[m]);
        printf("\n");
    }
    }

    return 0;
}
