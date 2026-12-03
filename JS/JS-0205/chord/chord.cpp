#include<bits/stdc++.h>
#define ll long long
using namespace std;
bool f[1000002];
ll prim[200002];
ll pri;
ll ans;
void dfs(ll a,ll b,ll sum,ll x)
{
    ll xx=b-a;
    for(int i=x;i<=prim[0]&&prim[i]*sum<=xx;i++)
    {
        ll cs=sum*prim[i];
        if(xx%cs==0)
        {
            ll aa=a/cs*cs;
            if(aa<a)aa+=cs;
            ll bb=b/cs*cs;
            if(bb<b)bb+=cs;
            ll lc=aa*bb/__gcd(aa,bb);
            if(lc<=ans)
            {
                ans=lc;
                dfs(aa,bb,cs,i);
            }
        }
    }
    if(pri>1)
    {
        ll cs=sum*pri;
        if(xx%cs==0)
        {
            ll aa=a/cs*cs;
            if(aa<a)aa+=cs;
            ll bb=b/cs*cs;
            if(bb<b)bb+=cs;
            ll lc=aa*bb/__gcd(aa,bb);
            if(lc<=ans)
            {
                ans=lc;
                dfs(aa,bb,cs,prim[0]+1);
            }
        }
    }
    return ;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ll C,T;
    for(int i=2;i*i<=1000000;i++)
    {
        if(!f[i])
        {
            for(int j=i*i;j<=1000000;j+=i)
            {
                f[j]=true;
            }
        }
    }
    for(int i=2;i<=1000000;i++)
    {
        if(!f[i])prim[++prim[0]]=i;
    }
    scanf("%lld%lld",&C,&T);
    while(T--)
    {
        ll a,b;
        scanf("%lld%lld",&a,&b);
        if(a>b)swap(a,b);
        if(b-a==1)
        {
            printf("%lld\n",a*b);
            continue;
        }
        ll lc=a*b/__gcd(a,b);
        if(lc==b)
        {
            printf("%lld\n",b);
            continue;
        }
        ans=lc;
        ll cs=b-a;
        for(int i=1;i<=prim[0]&&prim[i]<=cs;i++)
        {
            while(cs%prim[i]==0)cs/=prim[i];
        }
        pri=cs;
        dfs(a,b,1,1);
        printf("%lld\n",ans);
    }
    return 0;
}
