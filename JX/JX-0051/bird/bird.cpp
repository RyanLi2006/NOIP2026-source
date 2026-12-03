#include <iostream>
#include <vector>
#include <set>
#include <numeric>
#include <algorithm>

template <typename T>
using vec = std::vector<T>;
template <typename T>
using vec2 = vec<vec<T>>;
using LL = long long;

const int MAXN = 5e5 + 5;
const int INF = 0x3f3f3f3f;
const int MOD = 998244353;

int n, p;
vec<int> a;
vec<int> b;
std::set<vec<int>> st;
void DFS()
{
    if (st.count(b)) return;
    st.insert(b);
    for (int l = 0; l < n; l++)
    {
        for (int r = l; r < n; r++)
        {
            for (int x = l; x <= r; x++)
            {
                vec<int> orib = b;
                for (int i = l; i <= r; i++) b[i] = x + 1; // 0-based
                DFS();
                b = orib;
            }
        }
    }
}

LL Pow(LL x, LL y)
{
    LL res = 1;
    while (y > 0)
    {
        if (y & 1) res = res * x % MOD;
        x = x * x % MOD;
        y >>= 1;
    }
    return res;
}

void Solve()
{
    std::cin >> n >> p;
    st.clear();
    a.resize(n, 0);
    b.resize(n, 0);
    for (int i = 0; i < n; i++) std::cin >> a[i];
    b = a;
    DFS();
    LL ans = 0;
    for (const vec<int>& c : st)
    {
        ans = (ans + Pow(p, std::accumulate(c.begin(), c.end(), 0LL))) % MOD;
    }
    std::cout << ans << '\n';
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, T;
    std::cin >> c >> T;
    while (T--)
    {
        Solve();
    }
    return 0;
}
