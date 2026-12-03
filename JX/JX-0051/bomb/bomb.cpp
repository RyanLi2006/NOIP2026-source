#include <iostream>
#include <vector>
#include <set>
#include <functional>
#include <algorithm>

template <typename T>
using vec = std::vector<T>;
template <typename T>
using vec2 = vec<vec<T>>;
using LL = long long;

const int MAXN = 5e5 + 5;
const int INF = 0x3f3f3f3f;
const int MOD = 998244353;

vec<LL> a, b;
vec2<int> e;
vec<LL> val;
int n, q;
bool DFS(LL target, LL cur, LL u, LL w, LL r)
{
    if (cur == target) return true;
    if (w > 0)
    {
        for (int v : e[u])
        {
            if (DFS(target, cur | (1 << (v - 1)), v, w - 1, r))
            {
                return true;
            }
        }
    }
    if (r > 0)
    {
        for (int i = 0; i < n; i++)
        {
            if ((cur >> i) & 1)
            {
                if (DFS(target, cur, i + 1, w, r - 1))
                {
                    return true;
                }
            }
        }
    }
    return false;
}

LL DFS2(LL S, LL res)
{
    if (S == (1 << n) - 1) return res;
    LL minRes = (LL)(1e18);
    for (int i = 0; i < n; i++)
    {
        if (S & (1 << i)) continue;

        int u = i + 1;
        int cnt = 0;
        for (int v : e[u])
        {
            if (S & (1 << (v - 1))) continue;
            cnt++;
        }
        if (cnt >= 2) continue;

        std::set<LL, std::greater<LL>> st;
        for (int v : e[u])
        {
            if (val[v] < (LL)(1e18))
            {
                st.insert(val[v]);
            }
        }

        LL curVal = a[u];
        if (!st.empty())
        {
            curVal += *st.begin();
            st.erase(st.begin());
            if (!st.empty())
            {
                curVal += *st.begin();
            }
        }

        curVal = std::min(curVal, b[u]);
        LL temp = val[u];
        val[u] = curVal;
        minRes = std::min(minRes, DFS2(S | (1 << i), std::max(res, curVal)));
        val[u] = temp;
    }
    return minRes;
}

void Solve()
{
    std::cin >> n >> q;
    a.resize(n + 1, 0);
    b.resize(n + 1, 0);
    val.resize(n + 1, 0);
    for (int i = 1; i <= n; i++) std::cin >> a[i] >> b[i];
    e.resize(n + 1);
    for (int i = 1; i <= n - 1; i++)
    {
        int u, v;
        std::cin >> u >> v;
        e[u].push_back(v);
        e[v].push_back(u);
    }
    while (q--)
    {
        LL w, r;
        std::cin >> w >> r;
        if (n > 12)
        {
            std::cout << 0 << '\n';
            continue;
        }
        LL ans = 1e18;
        for (LL S = 0; S <= ((1 << n) - 1); S++)
        {
            bool flag = (S == 0);
            if (S != 0)
            {
                for (int u = 1; u <= n; u++)
                {
                    if (DFS(S, (1 << (u - 1)), u, w, r)) flag = 1;
                }
            }

            if (!flag) continue;
            val.resize(n + 1, (LL)(1e18));
            for (int i = 0; i < n; i++)
            {
                if (S & (1 << i)) val[i + 1] = 0;
            }
            ans = std::min(ans, DFS2(S, 0));
        }
        std::cout << ans << '\n';
    }
}

int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c, T;
    std::cin >> c >> T;
    while (T--) Solve();
    return 0;
}
