#include <iostream>
#include <vector>
#include <set>
#include <queue>
#include <algorithm>

template <typename T>
using vec = std::vector<T>;
template <typename T>
using vec2 = vec<vec<T>>;
using LL = long long;

const int MAXN = 5e5 + 5;
const int INF = 0x3f3f3f3f;
const int MOD = 998244353;

int GCD(int a, int b)
{
    if (b == 0) return a;
    return GCD(b, a % b);
}

void Solve()
{
    LL a, b;
    std::cin >> a >> b;
    if (a < b) std::swap(a, b);
    LL d = a - b;
    vec<LL> f;
    for (int i = 2; 1LL * i * i <= d; i++)
    {
        if (d % i == 0)
        {
            f.push_back(i);
            if (i * i != d) f.push_back(d / i);
        }
    }
    if (d > 1)
    {
        f.push_back(1);
    }
    f.push_back(d);
    std::sort(f.begin(), f.end());

    // case1 : b+x | a-b
    LL ans = a * b / GCD(a, b);
    for (LL i : f)
    {
        if (i == 0) continue;
        LL x = i - b;
        if (x < 0) continue;
        ans = std::min(((a + x) * (b + x)) / i, ans);
    }

    // case2 : a-b | b+x
    if (d != 0)
    {
        LL x = d - (b % d);
        ans = std::min(((a + x) * (b + x)) / d, ans);
    }
    std::cout << ans << '\n';
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cout.tie(nullptr);
    std::cin.tie(nullptr);
    int c, T;
    std::cin >> c >> T;
    while (T--) Solve();
    return 0;
}

