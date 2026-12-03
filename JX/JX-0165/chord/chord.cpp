#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll get(ll a,ll b,ll x)
{
    ll na=(a+x-1)/x*x;
    ll nb=(b+x-1)/x*x;
    return na*nb/x;
}
ll ans=LLONG_MAX;
void solve()
{
    ll a,b;
    cin>>a>>b;
    ans=LLONG_MAX;
    if(a<b) swap(a,b);
    ll dist=a-b;
    if(dist==0)
    {
        cout<<a*b/__gcd(a,b)<<"\n";
        return ;
    }
    for(ll i=1;i*i<=dist;i++)
    {
        if(dist%i==0)
        {
            ll x=i,y=dist/i;
            ans=min(ans,get(a,b,x));
            ans=min(ans,get(a,b,y));
        }
    }
    cout<<ans<<"\n";
    return ;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int testc,T;
    cin>>testc>>T;
    while(T--) solve();
    return 0;
}
