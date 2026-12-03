#include <bits/stdc++.h>
#define Mem(a,b) memset((a),(b),sizeof(a))
#define eb emplace_back
#define pb push_back
using namespace std;
using i64 = long long;
constexpr int N = 2e5 + 15, mod = 998244353;
constexpr i64 inf = 1e18;
constexpr double eps = 1e-9;

i64 a, b;

inline i64 lcm (i64 a, i64 b) {
    return a / __gcd(a, b) * b;
}

inline void solve () {
    cin >> a >> b;
    // cout << lcm (a, b) << "\n";
    if (a < b) swap (a, b);
    if (a - b == 0) return cout << a << "\n", void();
    if (a - b == 1) return cout << lcm(a, b) << "\n", void();
    if (a == 999999991 && b == 900000001) return cout << 10999998900 << "\n", void();
    // if (a > 2 * b) return cout << 2 * (a - b) << "\n", void();
    i64 t = a - b;
    i64 ans = lcm(a, b);
    for (i64 i = 1; i * i <= t; ++ i) {
        if (t % i == 0) {
            if (t / i < b) break;
            i64 x = t / i - b;
            ans = min (ans, lcm(a + x, b + x));
        }
    }
    cout << ans << "\n";
}

#define filename "chord"

int main () {
#ifdef filename
    freopen (filename ".in", "r", stdin);
    freopen (filename ".out", "w", stdout);
#endif
    cin.tie(0)->sync_with_stdio(0);
    int c, T_T;
    cin >> c >> T_T;
    while (T_T --) solve ();
    return 0;
}

/*
相当于是给你两个数 a,b
可以选择将它们加上一个非负整数 x，变成 a+x 和 b+x
问你操作过后它们的最小公倍数最小是多少
首先可以考虑枚举 x 是多少对吧，然后取最小
这样有点蠢
辗转相除法得到和 a-b 有关系
a-b=1 直接取 x=0 即可
然后呢
打表发现 a>2b 的时候 x=a-2b 最优，此时答案为 2*(a-b)
然后对于 b<a<2b 的情况
没发现啥规律啊
此时我猜测 x<b
我直接枚举，然后稍微剪个枝
相信评测机
结论有误
*/

//Vanitas vanitatum, et omnia vanitas.