#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define MOD (ll)(1e9 + 7)
const ll N = 1e6 + 5;
ll c;
ll tst;
ll n;
ll p;
ll ans;
ll a[N];
ll b[N];
inline void openfile(string s)
{
    freopen((s + ".in").c_str(),"r",stdin);
    freopen((s + ".out").c_str(),"w",stdout);
}
inline ll power(ll a,ll x,ll p)
{
    if(!x)
        return 1;
    ll tmp = power(a,x >> 1,p);
    if(x & 1)
        return a % p * tmp % p * tmp % p;
    return tmp * tmp % p;
}
inline bool check()
{
    for(ll i = 1;i <= n;++i)
        if(a[i] && !b[i])
        return false;
    ll i = 1;
    ll mxn = 0;
    while(i <= n)
    {
        ll j = i;
        while(j <= n && b[j] == b[i])
            j++;
        if(b[i])
        {
            if(b[i] < mxn || !(i <= b[i] && b[i] < j))
                return false;
            mxn = b[i];
        }
        i = j;
    }
    return true;
}
inline void dfs(ll x)
{
    if(x == n + 1)
    {
        if(check())
            ans = (ans + power(p,accumulate(b + 1,b + n + 1,0ll),MOD)) % MOD;
        return;
    }
    for(ll i = 0;i <= n;++i)
    {
        b[x] = i;
        dfs(x + 1);
    }
}
int main()
{
    openfile("bird");
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> c >> tst;
    while(tst--)
    {
        ans = 0;
        cin >> n >> p;
        for(ll i = 1;i <= n;++i)
            cin >> a[i];
        dfs(1);
        cout << ans << "\n";
    }
    return 0;
}
