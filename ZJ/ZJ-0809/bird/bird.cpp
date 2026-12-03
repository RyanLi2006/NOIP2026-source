#include <bits/stdc++.h>
using namespace std;
constexpr int mod = 1000000007;
int c, T;
long long n, p;
long long qpow(long long a, long long b)
{
    long long res = 1;
    while (b)
    {
        if (b & 1)
            res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
namespace std
{
    template <>
    struct hash<vector<int>>
    {
        size_t operator()(const vector<int> &v) const
        {
            size_t res{};
            for (const auto &x : v)
                res = res * (size_t)127 + x;
            return res;
        }
    };
}
unordered_map<vector<int>, long long> mp;
void dfs(vector<int> &&v)
{
    if (mp.count(v))
        return;
    mp[v] = qpow(p, accumulate(v.begin() + 1, v.end(), 0LL));
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            for (int k = i; k <= n; k++)
            {
                vector<int> t = v;
                fill(t.begin() + j, t.begin() + k + 1, i);
                dfs(move(t));
            }
        }
    }
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr);
    cin >> c >> T;
    while (T--)
    {
        cin >> n >> p;
        vector<int> a(n + 1);
        for (int i = 1; i <= n; i++)
            cin >> a[i];
        mp.clear();
        dfs(move(a));
        long long ans = 0;
        for (const auto &X : mp)
            ans = (ans + X.second) % mod;
        cout << ans << '\n';
    }
    return 0;
}