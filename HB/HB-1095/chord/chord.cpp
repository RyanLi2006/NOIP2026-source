#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t;
bool is_prime(ll n)
{
    if(n<=1) return 0;
    for(ll i=2;i<=n/i;i++)
    {
        if(n%i==0) return 0;
    }
    return 1;
}
void solve()
{
    ll a,b,c,d,ans=LONG_LONG_MAX;
    cin>>c>>d;
    a=min(c,d);
    b=max(c,d);
    if(b%a==0)
    {
        cout<<b<<"\n";
        return ;
    }
    if(b-a==1||(is_prime(b-a)==1&&b-a>10))
    {
        cout<<a*b<<"\n";
        return ;
    }
    for(ll i=1;i<=1e8;i++)
    {
        ll c=a+i-(b%(a+i));
        if(c==i)
        {
            cout<<b+i<<"\n";
            return ;
        }
        ans=min(ans,a/__gcd(a,b)*b);
    }
    cout<<ans<<"\n";
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--) solve();
    return 0;
}
