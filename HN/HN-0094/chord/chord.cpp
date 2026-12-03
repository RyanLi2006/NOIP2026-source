#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define INF 0x3f3f3f3f3f3f3f3f
static inline ll gcd(ll x, ll y)
{
    if (y) while ((x %= y) && (y %= x));
    return x + y;
}
ll a, b;
int c, t;
static inline void init()
{
    // 空函数
}
// 口胡猜了个 b + x = k(a + x) 的性质
// 可惜假了
static inline void solve1()
{
    cin >> a >> b;
    if (a == b)
    {
        cout << a << '\n';
        return;
    } // k = 1, k - 1 = 0, 此时只有 x = 0 = b - a
    if (a > b) swap(a, b);
    ll ans = a / gcd(a, b) * b; // x = 0
    ll d = b - a; 
    // d 本身是自身的一个因数
    auto try_km1 = [&](ll km1) -> void {
        ll k = km1 + 1;
        if (k > b / a || k < 1) return;
        if (d % km1 != 0) return;
        ll x = (b - k * a) / (k - 1);
        ans = min(ans, b + x);
    }; // 验证 k
    /*
    ll k = d + 1; // d = k - 1
    if (1 <= k && k <= (b / a))
    {
        assert((b - k * a) % (k - 1) == 0);
        ans = min(ans, b + (b - k * a) / (k - 1));
    }
    */
    try_km1(d);
    for (ll i = min<ll>(sqrtl(d), (b / a) - 1); i >= 1; i--)
    {
        /*
        if ((b - k * a) % (k - 1) == 0)
        {
            ans = b + (b - k * a) / (k - 1);
            break;
        }
        */
        try_km1(i);
        try_km1(d / i);
    } // 枚举 k - 1
    // 钦定 b + x 是 a + x 的倍数
    // (k - 1) 整除 (b - a)
    cout << ans << '\n';
} // 全都不对
// ans = (a + x)(b + x) / c, 其中 c = gcd(a + x, b + x) = gcd(a + x, b - a), 设 d = b - a, 则 c 是 d 的因数
// 我之前错误的设 c = (a + x)
// 枚举 c 是约 3e4 的 1 ~ sqrt(d) 和 d
static inline void solve2()
{
    // cerr << "start solve" << endl;
    ll a, b;
    cin >> a >> b;
    if (a == b)
    {
        cout << a << '\n';
        return;
    }
    if (a > b) swap(a, b);
    ll ans = a / gcd(a, b) * b; // c = 1 的情况 x = 0
    ll d = b - a;
    auto try_c = [&](ll c) -> void
    {
        ll y = (a + c - 1) / c;
        ll z = (b + c - 1) / c;
        ll cha = d / c - (z - y);
        if (cha > 0) z += cha; // z 更大
        else if (cha < 0) y -= cha; // y 更大
        if (y * c - a != z * c - b) cerr << y * c - a << " != " << z * c - b << endl;
        ll x = y * c - a;
        if ((a + x) % c != 0) cerr << (a + x) << " % " << c << " != 0" << endl;
        if ((b + x) % c != 0) cerr << (b + x) << " % " << c << " != 0" << endl; 
        ans = min(ans, (a + x) / c * (b + x));
    };
    try_c(d);
    for (ll i = sqrtl(d); i >= 2; i--)
    {
        if (d % i == 0)
        {
            try_c(i);
            if (d / i != i) try_c(d / i);
        }
    }
    cout << ans << '\n';
}
int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    cin.tie(nullptr)->sync_with_stdio(false);
    cin >> c >> t;
    init();
    while (t--) solve2();
    return 0;
}
/*
哇 啾 叽
关注 clx201022 552688 喵，关注 clx201022 552688 谢谢喵
最后一博
孩子们我被封禁专栏写不了游记了
已通过变更控制基金会（control change foudtion）（可能拼错了）的全部大样例，感觉数据强度应该大于滚木
*/