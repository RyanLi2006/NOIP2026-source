#include <bits/stdc++.h>
using namespace std;
#define FIO(filename)                    \
    freopen(filename ".in", "r", stdin); \
    freopen(filename ".out", "w", stdout);
using ll = long long;
template <typename T>
void read(T &x)
{
    x = 0;
    int f = 1;
    char c = getchar_unlocked();
    for (; c < '0' || c > '9'; c = getchar_unlocked())
        if (c == '-')
            f = -f;
    for (; c >= '0' && c <= '9'; c = getchar_unlocked())
        x = x * 10 + (c ^ '0');
    x *= f;
}
const int P = 1'000'000'007;
int add(int x, int y) { return x + y >= P ? x + y - P : x + y; }
int sub(int x, int y) { return x - y < 0 ? x - y + P : x - y; }
int mul(int x, int y) { return 1LL * x * y % P; }
void Add(int &x, int y) { x = add(x, y); }
void Sub(int &x, int y) { x = sub(x, y); }
void Mul(int &x, int y) { x = mul(x, y); }
int qpow(int x, int y)
{
    int ret = 1;
    for (; y > 0;)
    {
        if (y & 1)
            Mul(ret, x);
        Mul(x, x);
        y >>= 1;
    }
    return ret;
}
void solve()
{
    int n, p;
    read(n), read(p);
    vector<int> a(n + 1);
    for (int i = 1; i <= n; i++)
        read(a[i]);
    vector<int> pw(n * n + 5);
    pw[0] = 1;
    for (int i = 1; i <= n * n; i++)
        pw[i] = mul(pw[i - 1], p);
    // for (int i = 1; i <= n * n; i++)
    //     cout << pw[i] << ' ';
    // cout << '\n';
    if (n <= 6)
    {
        int ans = 0;
        map<vector<int>, int> mp;
        mp[a] = 1;
        queue<vector<int>> q;
        q.emplace(a);
        while (!q.empty())
        {
            auto A = q.front();
            q.pop();
            for (int x = 1; x <= n; x++)
            {
                vector<int> B = A;
                for (int i = x; i >= 1; i--)
                {
                    B[i] = x;
                    if (!mp.count(B))
                        mp[B] = 1, q.emplace(B);
                }
                B = A;
                for (int i = x; i <= n; i++)
                {
                    B[i] = x;
                    if (!mp.count(B))
                        mp[B] = 1, q.emplace(B);
                }
            }
        }
        for (auto [b, f] : mp)
        {
            int s = 0;
            for (int i = 1; i <= n; i++)
                s += b[i];
            Add(ans, qpow(p, s));
            // for (int i = 1; i <= n; i++)
            //     cout << b[i] << ' ';
            // cout << '\n';
        }
        cout << ans << '\n';
    }
    vector<int> b(n + 1);
    int ans = 0;
    // auto dfs = [&](auto self, int pos) -> void
    // {
    //     if (pos > n)
    //     {
    //         bool gg = 0;
    //         auto check = [&](int i)
    //         {
    //             bool gg = 0;
    //             int x = b[i];
    //             if (x <= i)
    //             {
    //                 for (int j = x; j < i; j++)
    //                     gg |= b[j] >= i;
    //             }
    //             if (x >= i)
    //             {
    //                 for (int j = i + 1; j <= x; j++)
    //                     gg |= b[j] <= i;
    //             }
    //             return gg;
    //         };
    //         for (int i = 1; i <= n; i++)
    //         {
    //             if (b[i] == a[i])
    //                 continue;
    //             int x = b[i];
    //             // if (x <= i)
    //             // {
    //             //     for (int j = x; j < i; j++)
    //             //         gg |= check(j);
    //             // }
    //             // if (x >= i)
    //             // {
    //             //     for (int j = i + 1; j <= x; j++)
    //             //         gg |= check(j);
    //             // }
    //             if (x <= i)
    //             {
    //                 // for (int j = x; j < i; j++)
    //                 //     gg |= !b[j] || b[j] >= i;
    //                 for (int j = x; j < i; j++)
    //                     gg |= !b[j];
    //             }
    //             if (x >= i)
    //             {
    //                 for (int j = i + 1; j <= x; j++)
    //                     gg |= !b[j] || b[j] <= i;
    //             }
    //         }
    //         // cout << gg << ": " << '\n';
    //         if (!gg)
    //         {
    //             int s = 0;
    //             for (int i = 1; i <= n; i++)
    //                 s += b[i];
    //             Add(ans, qpow(p, s));
    //             // for (int i = 1; i <= n; i++)
    //             //     cout << b[i] << ' ';
    //             // cout << '\n';
    //         }
    //         return;
    //     }
    //     // b[pos] = a[pos];
    //     // self(self, pos + 1);
    //     for (int v = 1; v <= n; v++)
    //     {
    //         // if (v == a[pos])
    //         //     continue;
    //         b[pos] = v;
    //         self(self, pos + 1);
    //     }
    // };
    // dfs(dfs, 1);
    // vector<int> f(n + 5);
    // vector<int> g = {1, 1, 3, 14, 86, 645};
    // f[0] = 1;
    // for (int i = 0; i <= n; i++)
    // {
    //     for (int j = i + 1; j <= n + 1; j++)
    //         f[j] += f[i] * g[j - i - 1];
    // }
    // for (int i = 0; i <= n + 1; i++)
    //     cerr << f[i] << ' ';
    // cerr << '\n';
    bool ioa = 1;
    bool all0 = 1;
    for (int i = 1; i <= n; i++)
    {
        ioa &= a[i] == i;
        all0 &= a[i] == 0;
    }
    if (n <= 16)
    {
        if (all0)
        {
            vector<vector<int>> f(n + 5, vector<int>(1 << n));
            auto solve = [&](int l, int r)
            {
                vector<vector<int>> f(r - l + 5, vector<int>(1 << n));
                f[0][0] = 1;
                for (int i = 1; i <= r - l + 1; i++)
                {
                    for (int S = 0; S < 1 << n; S++)
                    {
                        if (!f[i - 1][S])
                            continue;
                        int mx = -1;
                        for (int v = 0; v < n; v++)
                        {
                            if (S >> v & 1)
                                mx = v;
                        }
                        mx++;
                        for (int T = S;; T = (T - 1) & S)
                        {
                            int sum = 0;
                            for (int j = 0; j < i; j++)
                            {
                                if (T >> j & 1)
                                    sum += i + (l - 1);
                            }
                            Add(f[i][S ^ T | (1 << i - 1)], mul(f[i - 1][S], pw[sum]));
                            int c = i - mx;
                            if (c)
                            {
                                for (int j = mx + 1; j <= i; j++)
                                    Add(f[i][S ^ T], mul(f[i - 1][S], pw[sum + j + (l - 1)]));
                            }
                            if (!T)
                                break;
                        }
                    }
                }
                return f[r - l + 1][0];
            };
            vector<int> g(n + 5);
            g[0] = 1;
            for (int i = 0; i <= n; i++)
            {
                for (int j = i + 1; j <= n + 1; j++)
                {
                    // Add(g[j], mul(g[i], mul(f[j - i - 1][0], mul(F[j - i - 1][0], pw[i * (j - i - 1)]))));
                    Add(g[j], mul(g[i], solve(i + 1, j - 1)));
                }
            }
            cout << g[n + 1] << '\n';
        }
        else
        {
            vector<vector<int>> f(n + 5, vector<int>(1 << n));
            // vector<vector<int>> F(n + 5, vector<int>(1 << n));
            f[0][0] = 1;
            // F[0][0] = 1;
            for (int i = 1; i <= n; i++)
            {
                for (int S = 0; S < 1 << n; S++)
                {
                    if (!f[i - 1][S])
                        continue;
                    int mx = -1;
                    for (int v = 0; v < n; v++)
                    {
                        if (S >> v & 1)
                            mx = v;
                    }
                    mx++;
                    // cerr << "DEBUG: " << i << ' ' << S << ' ' << mx << '\n';
                    for (int T = S;; T = (T - 1) & S)
                    {
                        int sum = 0;
                        for (int j = 0; j < i; j++)
                        {
                            if (T >> j & 1)
                                sum += i;
                        }
                        // cerr << "DEBUG: " << i << ' ' << T << ' ' << pw[sum] << '\n';
                        // Add(F[i][S ^ T | (1 << i - 1)], F[i - 1][S]);
                        Add(f[i][S ^ T | (1 << i - 1)], mul(f[i - 1][S], pw[sum]));
                        int c = i - mx;
                        if (c)
                        {
                            // f[i][S ^ T] += f[i - 1][S] * (i - mx);
                            // Add(F[i][S ^ T], mul(F[i - 1][S], i - mx));
                            for (int j = mx + 1; j <= i; j++)
                                Add(f[i][S ^ T], mul(f[i - 1][S], pw[sum + j]));
                        }
                        if (!T)
                            break;
                    }
                    // for (int k = 0; k < n; k++)
                    // {
                    //     if (!(S >> k & 1))
                    //         continue;
                    //     f[i][S ^ (1 << k)] += f[i - 1][S] * (i - mx);
                    //     f[i][S ^ (1 << k) | (1 << i - 1)] += f[i - 1][S];
                    // }
                    // f[i][S] += f[i - 1][S] * (i - mx);
                    // f[i][S | (1 << i - 1)] += f[i - 1][S];
                }
                // for (int S = 0; S < 1 << n; S++)
                // {
                //     if (!F[i][S])
                //         continue;
                //     cout << i << ' ' << S << ' ' << f[i][S] << ' ' << F[i][S] << '\n';
                // }
            }
            // cout << ans << '\n';
            // cerr << ans << '\n';
            // cerr << f[n][0] << ' ' << F[n][0] << '\n';
            cout << f[n][0] << '\n';
        }
    }
}
int main()
{
    FIO("bird");
    int c, t;
    read(c);
    read(t);
    while (t--)
        solve();
    return 0;
}