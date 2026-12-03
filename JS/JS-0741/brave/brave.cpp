#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+10;
ll c,t,n,q,a[N],b[N],sum[N],mxv[N];
void init()
{
    mxv[0]=-1e18;
    for(ll i=1;i<=n;i++)
    {
        sum[i]=sum[i-1]+a[i];
        mxv[i]=max(mxv[i-1],a[i]-sum[i-1]);
    }
}
ll solve1(ll x,ll y,ll z)
{
    if(z<b[1]-y) return x;
    z-=b[1]-y;
    ll l=1,r=n,ans=0;
    while(l<=r)
    {
        ll mid=(l+r)/2;
        if(sum[mid]<=x)
        {
            ans=mid;
            l=mid+1;
        }
        else r=mid-1;
    }
    return sum[ans]+x;
}
ll solve2(ll x,ll y,ll z)
{
    ll d=1,sum=0;
    ll j=lower_bound(b+1,b+n+1,y)-b;
    if(j==n+1) return x;
    ll i=j-1;
    while(1)
    {
        if(x<a[i]&&x<a[j]) break;
        if(d==0)
        {
            if(i==0) break;
            if(sum+y-b[i]>z) break;
            sum+=y-b[i];
            y=b[i];
            if(x>=a[i])
            {
                x+=a[i];
                i--;
            }
            else d=1;
        }
        else
        {
            if(j==n+1) break;
            if(sum+b[j]-y>z) break;
            sum+=b[j]-y;
            y=b[j];
            if(x>=a[j])
            {
                x+=a[j];
                j++;
            }
            else d=0;
        }
    }
    return x;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&q);
        for(ll i=1;i<=n;i++) scanf("%lld",&a[i]);
        for(ll i=1;i<=n;i++) scanf("%lld",&b[i]);
        if(15<=c&&c<=17) init();
        while(q--)
        {
            ll x,y,z;
            scanf("%lld%lld%lld",&x,&y,&z);
            if(15<=c&&c<=17) printf("%lld ",solve1(x,y,z));
            else printf("%lld ",solve2(x,y,z));
        }
        puts("");
    }
    return 0;
}
