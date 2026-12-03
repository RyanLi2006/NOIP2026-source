#include <bits/stdc++.h>
#define ll long long
using namespace std;
const ll MOD=1e9+7;
int C,T;
ll n,p,arr[1000005],sor[1000005],book[1000005],ans=0;
ll read()
{
    ll inp=0,sign=1;
    char ch=getchar_unlocked();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-') sign=-1;
        ch=getchar_unlocked();
    }
    while(ch>='0'&&ch<='9')
    {
        inp=inp*10+ch-'0';
        ch=getchar_unlocked();
    }
    return inp*sign;
}
ll quickpow(ll a,ll b)
{
    ll d=1;
    while(b)
    {
        if(b&1) d=d*a%MOD;
        a=a*a%MOD,b>>=1;
    }
    return d;
}
void work(int x)
{
    if(x==6)
    {
        ll sum=0;
        for(int i=1;i<=n;i++) sum+=book[i];
        ans=(ans+quickpow(p,sum))%MOD;
        return;
    }
    for(int l=1;l<=sor[x];l++)
    {
        for(int r=sor[x];r<=n;r++)
        {
            for(int i=l;i<=r;i++)
            {
                book[i]=sor[x];
            }
            work(x+1);
        }
    }
}
void dfs(int x)
{
    if(x==6)
    {
        work(1);
        return;
    }
    for(int i=1;i<=n;i++)
    {
        if(!sor[i])
        {
            sor[i]=x;
            dfs(i+1);
            sor[i]=0;
        }
    }
}
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
        ans=0;
        cin>>n>>p;
        for(int i=1;i<=n;i++) cin>>arr[i];
        //dfs(1);
        //cout<<ans<<'\n';
        cout<<quickpow(p,n)<<'\n';
    }
    return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0
*/
