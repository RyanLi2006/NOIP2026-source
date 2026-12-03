#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
int n;ll m;
ll mc[4010];
int a[5010];
int L[5010],R[5010];
int p[5010];
bool b[5010];
map<vector<int>,bool> mp;
ll ans=0;
const ll mod=1e9+7;
inline ll add(ll x,ll y){if(x+y>=mod) return x+y-mod;return x+y;}
inline void dfs1(int k)
{
    if(k>n)
    {
        vector<int> d;
        for(register int i=0;i<=n;i++) d.push_back(a[i]);
        for(register int i=1;i<=n;i++)
        {
            if((!L[p[i]])&&(!R[p[i]])) continue;
            for(register int j=L[p[i]];j<=R[p[i]];j++) d[j]=p[i];
        }
        if(!mp[d])
        {
            int sum=0;
            for(register int i=1;i<=n;i++) sum+=d[i];
            ans=add(ans,mc[sum]);
            mp[d]=1;
        }
        return;
    }
    for(register int i=1;i<=n;i++) if(!b[i]) p[k]=i,b[i]=1,dfs1(k+1),b[i]=0;
}
inline void dfs(int k)
{
    if(k>n)
    {
        dfs1(1);
        return;
    }
    L[k]=0,R[k]=0,dfs(k+1);
    for(register int i=1;i<=k;i++)
        for(register int j=k;j<=n;j++)
            L[k]=i,R[k]=j,dfs(k+1);
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%lld",&n,&m);
        mc[0]=1;
        for(register int i=1;i<=n*n;i++) mc[i]=mc[i-1]*m%mod;
        for(register int i=1;i<=n;i++) scanf("%d",&a[i]);
        ans=0,dfs(1);
        printf("%lld\n",ans);
        for(register int i=1;i<=n;i++) L[i]=0,R[i]=0,p[i]=0,b[i]=0;
        mp.clear();
    }
    return 0;
}
/*#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
int n;ll m;
ll mc[410];
int a[5010];
int v[5010];
ll dp[17][17][65600][2];
bool b[17][17][65600][2];
const ll mod=1e9+7;
inline ll add(ll x,ll y){if(x+y>=mod) return x+y-mod;return x+y;}
inline ll solve(int l,int r,int S,int op)
{
    if(l>r) return 1;
    if(b[l][r][S][op]) return dp[l][r][S][op];
    b[l][r][S][op]=1;
    for(register int x=l;x<=r;x++)
    {
        if(S&(1<<(x-1))) continue;
        for(register int L=l;L<=r;L++)
            for(register int R=L;R<=r;R++)
            {
                if(!op) if(a[L]==x&&a[R]==x) continue;
                ll f[17];
                for(register int i=l-1;i<=r;i++) f[i]=0;
                f[L-1]=solve(l,L-1,(x<=L-1)?(S|(1<<(x-1))):S,1);
                for(register int i=L+1;i<=R-1;i++)
                    for(register int j=L+1;j<=i;j++)
                        for(register int k=L-1;k<j;k++)
                            f[i]=add(f[i],f[k]*mc[(j-k-1)*x]%mod*solve(j,i,(j<=x&&x<=i)?(S|(1<<(x-1))):S,1)%mod);
                for(register int k=L-1;k<R;k++) f[R]=add(f[R],f[k]*mc[(R-k)*x]%mod);
                f[R]=f[R]*solve(R+1,r,(x>=R+1)?(S|(1<<(x-1))):S,1)%mod;
                dp[l][r][S][op]=add(dp[l][r][S][op],f[R]);
            }
    }
    return dp[l][r][S][op];
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%lld",&n,&m);
        mc[0]=1;
        for(register int i=1;i<=n*n;i++) mc[i]=mc[i-1]*m%mod;
        for(register int i=1;i<=n;i++) scanf("%d",&a[i]);
        for(register int i=1;i<=n;i++) v[i]=v[i-1]+a[i];
        ll f[17];
        for(register int i=0;i<=n;i++) f[i]=0;
        f[0]=1;
        for(register int i=1;i<=n;i++)
            for(register int j=1;j<=i;j++)
                for(register int k=0;k<=((j==1)?0:j-2);k++)
                    f[i]=add(f[i],f[k]*mc[v[j-1]-v[k]]%mod*solve(j,i,0,0)%mod);
        ll ans=0;
        for(register int i=0;i<=n;i++) ans=add(ans,f[i]*mc[v[n]-v[i]]%mod);
        printf("%lld\n",ans);
        for(register int i=0;i<=n;i++)
            for(register int j=0;j<=n;j++)
                for(register int S=0;S<(1<<n);S++)
                    for(register int op=0;op<=1;op++)
                        dp[i][j][S][op]=0,b[i][j][S][op]=0;
    }
    return 0;
}*/