#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll a,b,c,t,T,cnt,n,ans;
pair<ll,ll>num[50];
ll ch[50];
void fj()
{
    // fen jie t
    ans=LLONG_MAX;
    n=cnt=0;
    ll tmp=t;
    for(ll i=2;i*i<=t;i++)
    {
        ll cn=0;
        while(tmp%i==0)
        {
            tmp/=i;
            cn++;
        }
        if(cn>0)
        {
            num[++cnt]=make_pair(i,cn);
        }
    }
    if(tmp>1)
    {
        num[++cnt]=make_pair(tmp,1);
    }
}
void dfs(ll x,ll now)
{
    if(x==n)
    {
        now=(a+now-1)/now*now;
        ll ansi=now/__gcd(now,t)*(now+t);
        ans=min(ans,ansi);
        return;
    }
    dfs(x+1,now);
    dfs(x+1,now*ch[x+1]);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--)
    {
        scanf("%lld%lld",&a,&b);
        if(a>b)swap(a,b);
        t=b-a;
        fj();
        for(int i=1;i<=cnt;i++)
        {
            ll s=num[i].first,m=num[i].second;
            while(m>0)
            {
                if(m&1)
                {
                    ch[++n]=s;
                }
                s*=s;
                m>>=1;
            }
        }
        // ch n
        dfs(0,1);
        printf("%lld\n",ans);
    }
}
