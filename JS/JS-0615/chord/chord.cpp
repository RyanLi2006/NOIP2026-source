#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
ll gcd(ll a,ll b)
{
    return !b ? a : gcd(b,a % b);
}
ll lcm(ll a,ll b)
{
    return a / gcd(a,b) * b;
}
ll f(ll a,ll b,ll x)
{
    return lcm(a + x,b + x);
}
void solve()
{
    ll a,b;
    cin >> a >> b;
    if(a == b)
    {
        cout << a << '\n';
        return ;
    }
    if(a < b) swap(a,b);
    ll d = a - b,ans = f(a,b,0);
    ll k = (d >= b ? 0 : ((b - d + 1) / d + 1));
    for(ll i = 1;i <= d / i;i++)
    {
        if(d % i == 0)
        {
            if(i * i != d)
            {
                ll xx = (d / i) - b + d * k;
                if(xx > 0) ans = min(ans,f(a,b,xx));
            }
            ll x = i - b + d * k;
            if(x > 0) ans = min(ans,f(a,b,x));
        }
    }
    cout << ans << '\n';
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    while(t--) solve();
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/