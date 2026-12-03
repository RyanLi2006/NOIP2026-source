#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll Mod = 1e9+7;
const int MAXN = 5005;

inline ll qpow(ll x, ll y)
{
    ll res = 1;
    for(; y; )
    {
        if(y & 1) res = res * x & Mod;
        y >>= 1;
        x = x * x % Mod;
    }
    return res;
}
// bool m1;
int CCC;

ll n, p;
ll a[MAXN];

ll fac[MAXN*MAXN], ifac[MAXN*MAXN];
// bool m2;
inline void init()
{
    fac[0] = 1;
    for(int i = 1; i <= n*n; i++) fac[i] = fac[i-1] * i % Mod;
    ifac[n*n] = qpow(fac[n*n], Mod-2);
    for(int i = n*n-1; i >= 1; i--) ifac[i] = ifac[i+1] * (i+1) % Mod;
}

inline ll C(ll n, ll m)
{
    return fac[n] * ifac[m] % Mod * ifac[n-m] % Mod;
}

inline void solveA()
{
    init();
    ll ans = 0;
    for(ll i = n; i <= n*n; i++)
    {
        ans += C(i-1, n-1) * qpow(p, i) % Mod;
        ans %= Mod;
    }
    printf("%lld\n", ans);
}

inline void solve()
{
    scanf("%lld%lld", &n, &p);
    for(int i = 1; i <= n; i++) scanf("%lld", &a[i]);
    if(CCC == 3)
    {
        solveA();
    }
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int T;
    // cerr << (&m1 - &m2) / 1024 / 1024 << endl;
    scanf("%d%d", &CCC, &T);
    for(; T--; ) solve(), printf("\n");
    return 0;
}