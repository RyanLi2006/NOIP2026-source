#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int N=5005,MOD=1e9+7;

int c,t;
int n;
int a[N];
ll ans;
ll p;

ll quick_pow(ll x,int s)
{
    if(s==0)return 1;
    ll res=1;
    while(s)
    {
        if(s&1)res=res*x%MOD;
        x=x*x%MOD;
        s>>=1;
    }
    return res;
}

void dfs(int st,int s)
{
    if(st>n)
    {
        ans=(ans+quick_pow(p,s))%MOD;
        return;
    }
    if(a[st]==0)
        dfs(st+1,s);
    for(int i=1;i<=n;i++)
        dfs(st+1,s+i);
}

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--)
    {
        scanf("%d%lld",&n,&p);
        for(int i=1;i<=n;i++)
            scanf("%d",&a[i]);
        ans=0;
        dfs(1,0);
        printf("%lld\n",ans);
    }
    return 0;
}
