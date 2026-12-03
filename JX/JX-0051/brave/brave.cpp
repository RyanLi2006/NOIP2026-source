#include <iostream>
#include <vector>
#include <set>
#include <queue>
#include <algorithm>
#define int long long

template <typename T>
using vec = std::vector<T>;
template <typename T>
using vec2 = vec<vec<T>>;
using LL = long long;

const int MAXN = 5e5 + 5;
const int INF = 0x3f3f3f3f;
const int MOD = 998244353;

void Solve(int test_idx)
{
    int n, q;
    std::cin >> n >> q;
    vec<LL> a(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        std::cin >> a[i];
    }
    vec<LL> x(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        std::cin >> x[i];
    }

    if (n <= 2000)
    {
        auto Calc = [&](LL b, LL y, LL r) -> LL
        {
            vec<LL> f(n + 1, -1);
            int B_idx = std::lower_bound(x.begin() + 1, x.end(), y) - x.begin() - 1;
            int pl = B_idx, pr = B_idx + 1;
            while (true)
            {
            while (pr <= n)
            {
                if (f[pr] != -1)
                {
                    if (f[pr] == b) return b;
                    f[pr] = b;
                }
                f[pr] = b;
                    if (r < std::abs(y - x[pr]))
                    {
                        return b;
                    }
                if (a[pr] <= b)
                {
                    if (r < std::abs(y - x[pr]))
                    {
                        return b;
                    }
                    r -= std::abs(y - x[pr]);
                    y = x[pr];
                    b += a[pr++];
                    if (r == 0) return b;
                }
                else
                {
                    break;
                }
            }
            if (pr > n)
            {
                return b;
            }

            while (pl >= 1)
            {
                if (f[pl] != -1)
                {
                    if (f[pl] == b) return b;
                    f[pl] = b;
                }
                f[pl] = b;
                    if (r < std::abs(y - x[pl]))
                    {
                        return b;
                    }
                if (a[pl] <= b)
                {
                    if (r < std::abs(y - x[pl]))
                    {
                        return b;
                    }                    r -= std::abs(y - x[pl]);
                    y = x[pl];
                    b += a[pl--];
                    if (r == 0) return b;
                }
                else
                {
                    break;
                }
            }
            if (pl < 1)
            {
                return b;
            }
            }
        };

        while (q--)
        {
            LL b, y, r;
            std::cin >> b >> y >> r;
            std::cout << Calc(b, y, r) << " \n"[q == 0];
        }
    }
    else
    {
        vec<LL> pre(n + 1, 0);
        vec<LL> d(n + 1, 0);
        for (int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
        for (int i = 1; i <= n; i++) d[i] = std::max(d[i - 1], d[i] - pre[i - 1]);

        while (q--)
        {
            LL b, y, rem;
            std::cin >> b >> y >> rem;
            int l = 1, r = n;
            while (l <= r)
            {
                int mid = (l + r) >> 1;
                if (b >= d[mid])
                {
                    l = mid + 1;
                }
                else
                {
                    r = mid - 1;
                }
            }
            LL res = l - 1;
            l = 1, r = res;
            while (l <= r)
            {
                int mid = (l + r) >> 1;
                if (x[mid] - y <= rem)
                {
                    l = mid + 1;
                }
                else
                {
                    r = mid - 1;
                }
            }
            res = l - 1;
            std::cout << b + pre[res] << " \n"[q == 0];
        }
    }
}

signed main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    std::ios::sync_with_stdio(false);
    std::cout.tie(nullptr);
    std::cin.tie(nullptr);
    int c, T;
    std::cin >> c >> T;
    while (T--) Solve(c);
    return 0;
}
