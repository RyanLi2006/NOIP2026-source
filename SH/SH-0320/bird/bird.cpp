#include <bits/extc++.h>
using ll = long long;
using ull = unsigned long long;
const int mod = 1e9 + 7;
const ll P1 = 99999989, MOD1 = 1e9 + 7;
const ll P2 = 1038017, MOD2 = 1e9 + 9;

struct chash
{
    size_t operator()(uint64_t x) const
    {
        static const uint64_t R = std::mt19937_64(std::random_device{}())();
        x = x ^ ((x >> 30) + R);
        return x ^ (x >> 30);
    }
};

ll qpow(ll a, ll b)
{
    ll x = 1;
    while (b)
    {
        if (b & 1)
            x = (x * a) % mod;
        a = (a * a) % mod;
        b >>= 1;
    }
    return x;
}

ll get_hash(const std::vector<int> &a)
{
    ll h1 = 1;
    ull h2 = 1;
    for (int i = 1; i < (int)a.size(); ++i)
    {
        h1 = ((h1 * P1 + a[i]) % MOD1 + MOD1) % MOD1;
        h2 = ((h2 * P2 + a[i]) % MOD2 + MOD2) % MOD2;
    }
    return h1 * MOD2 + MOD2;
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int c, t;
    std::cin >> c >> t;
    while (t--)
    {
        int n, p;
        std::cin >> n >> p;
        std::vector<int> a(n + 1);
        for (int i = 1; i <= n; ++i)
            std::cin >> a[i];

        __gnu_pbds::gp_hash_table<ll, __gnu_pbds::null_type, chash> u_set;
        ll s = 0;
        for (int k = 1; k <= n; ++k)
            s += a[k];
        ll ans = qpow(p, s) % mod;
        std::cout << ans << "\n";

        u_set.insert(get_hash(a));

        std::vector<int> order(n + 1);
        for (int i = 1; i <= n; ++i)
            order[i] = i;

        for (int i = 1; i <= n; ++i)
        {
            for (int l = i; l >= 1; --l)
            {
                for (int r = i; r <= n; ++r)
                {
                    std::vector<int> b(n + 1);
                    b = a;
                    for (int j = l; j <= r; ++j)
                        b[j] = i;

                    for (int i = 1; i <= n; ++i)
                        std::cout << b[i] << " ";

                    auto h = get_hash(b);
                    if (u_set.find(h) == u_set.end())
                    {
                        ll s = 0;
                        for (int k = 1; k <= n; ++k)
                            s += b[k];
                        std::cout << "count! " << "s=" << s;
                        std::cout << " qpow=" << qpow(p, s);
                        ans = (ans + qpow(p, s)) % mod;
                        std::cout << " ans=" << ans;
                        u_set.insert(h);
                    }
                    std::cout << "\n";
                }
            }
        }
        std::cout << ans << "\n\n";
    }
    return 0;
}
