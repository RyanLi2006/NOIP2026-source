#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll a, b;
ll get(ll x)
{
    ll ad = x - a % x;
    if(ad == x)ad = 0;
    return (ll)(a + ad) * (b + ad) / x;
}
void slove()
{
    scanf("%lld%lld", &a, &b);
    if(a > b)swap(a, b);
    ll g = b - a;
    if(!g)
    {
        printf("%lld\n", b);
        return;
    }
    ll ans = LLONG_MAX;
    for(ll i = 1; i * i <= g; i++)
    if(g % i == 0)
    {
        ans = min(ans, get(i));
        ans = min(ans, get(g / i));
    }
    printf("%lld\n", ans);
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while(t--)slove();
    return 0;
}
