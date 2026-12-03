#include <bits/stdc++.h>
using ull = unsigned long long;
using ll = long long;
const int MAX = 5e3 + 5;
const ull BSE = 13331;
const ll mod = 1e9 + 7;

int C, T;
int n, p;
int a[MAX];
std::unordered_map<ull, int> vis;

ull GetHash(const std::vector<int> &t)
{
    ull p = 1;
    ull hash = 0;
    for (int i = 1; i <= t.size(); i++)
    {
        hash += t[i] * p;
        p *= p;
    }
    return hash;
}
ll qpow(ll x, ll p)
{
    ll res = 1;
    for (; p; x = x * x % mod, p >>= 1)
        res = res * x % mod;
    return res;
}
void sol()
{
    std::cin >> n >> p;
    std::vector<int> pre(n + 1);
    for (int i = 1; i <= n; i++)
        std::cin >> pre[i];
    auto dfs = [&](auto &self, std::vector<int> t) -> void
    {
        ll sum = 0;
        for (int i = 1; i <= n; i++)
            sum += t[i];
        for (int i = 1; i <= n; i++)
        {
            std::vector<int> res = t;
            ll th = sum;
            for (int l = i; l >= 1; l--)
            {
                sum += i - res[l];
                res[l] = i;
                for (int r = i; r <= n; r++)
                {
                    res[r] = i;
                    sum += i - res[r];
                    ull h = GetHash(res);
                    if (vis.count(h) == 0)
                    {
                        vis[h] = sum;
                        self(self, res);
                    }
                }
            }
        }
    };
    dfs(dfs, pre);
    ll ans = 0;
    for (auto [k, v] : vis)
        ans = (ans + qpow(p, v)) % mod;
    std::cout << ans << '\n';
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    std::cin.tie(0)->sync_with_stdio(0);

    std::cin >> C >> T;
    while (T--)
    {
        sol();
    }
    return 0;
}
/*
线段树？计数？或者说贡献法？
爆搜不好做的困难在于序列判重
如果判重是容易的？哈希一下！
看看 特殊性质 D!
p = 1!那问题就变成了求所有可达序列的数量
*/