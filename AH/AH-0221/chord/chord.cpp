#include "bits/stdc++.h"
using namespace std;
typedef long long ll;
const ll maxn = 2e5+5;
ll n,m;
ll c,t;
ll a,b;
ll ans;
ll cha;

// bool check(int x)
// {
    // for (int i=2;i*i<=x;i++)
    // {
        // if (x%i==0) return 0;
    // }
    // return 1;
// }
// void pre()
// {
    // for (int i=2;i<=100;)
// }

ll calc(ll l,ll r,ll cha)
{
    if (l>cha){
        return cha-l%cha;
    }
    return cha-l;
}

int main ()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin.tie(0);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while (t--)
    {
        ans=LONG_LONG_MAX;
        cin>>a>>b;
        if (a>b) //a<b
        {
            ll tmp=a;
            a=b;
            b=tmp;
        }
        if (c>=16 && c<=18)
        {
            cha=b-a;
if (b%a==0)
{
    ans=b;
}
else if (a%cha==0 && b%cha==0)
{
    ll g=__gcd(a,b);
    ans=(a/g)*b;
}
else {
    ll jia=calc(a,b,cha);
    // cout<<jia;
    a+=jia;
    b+=jia;
    ll g=__gcd(a,b);
    ans=(a/g)*b;
}
        }
        else {
            for (ll i=0;i<=max(a,b)-min(a,b);i++)
{
    ans=min(ans,(min(a+i,b+i)/__gcd(a+i,b+i))*max(a+i,b+i));
}
        }
        cout<<ans<<"\n";
    }
    return 0;
}