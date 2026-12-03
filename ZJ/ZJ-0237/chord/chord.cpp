#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll gcd(ll a, ll b) { return !b ? a : gcd(b, a%b); }
ll lcm(ll a, ll b) { return a * b / gcd(a, b); }

int C;
ll a, b, delta;

inline void solveA()
{
    printf("%lld\n", a*b);
}

inline void solveB()
{
    ll ans = lcm(a, b);
    for(ll i = 1; i <= 10005; i++)
    {
        ans = min(ans, lcm(a+i, b+i));
    }
    printf("%lld\n", ans);
}

inline void solveC()
{
    ll ans = lcm(a, b);
    ll d = delta - (b%delta);
    ans = min(ans, lcm(a+d, b+d));
    printf("%lld\n", ans);
}

inline void solve()
{
    scanf("%lld%lld", &a, &b);
    if(a < b) swap(a, b);
    delta = a-b;
    if(1 <= C && C <= 9)
    {
        solveB();
        return;
    }
    if(10 <= C && C <= 12)
    {
        solveA();
        return;
    }
    if(13 <= C && C <= 15)
    {
        solveB();
        return;
    }
    if(16 <= C && C <= 18)
    {
        solveC();
        return;
    }
    // 19 \sim 20 pian fen
    ll ans = lcm(a, b);
    for(int i = 100005; i >= 1; i--)
    {
        ans = min(ans, lcm(a+i, b+i));
    }
    for(int i = max(delta-100005, 0LL); i <= delta; i++)
    {
        ans = min(ans, lcm(a+i, b+i));
    }
    printf("%lld\n", ans);
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int T;
    scanf("%d%d", &C, &T);
    for(; T--; ) solve();

    return 0;
}
// a-b const
