#include <bits/stdc++.h>

using namespace std;
using u64 = unsigned long long;

constexpr int MOD = 1e9 + 7;

inline int add(int x, int y) { return x + y >= MOD ? x + y - MOD : x + y; }
inline int mul(int x, int y) { return x * u64(y) % MOD; }

struct Solution {
    int n, p;
    vector<int> pow_p;

    void prepare()
    {
        pow_p.resize(n * n + 1);
        pow_p[0] = 1;
        for (int i = 1; i <= n * n; ++i)
            pow_p[i] = mul(pow_p[i - 1], p);
    }

    void main()
    {
        cin >> n >> p;
        prepare();

        vector<int> a(n + 1);
        for (int i = 1; i <= n; ++i)
            cin >> a[i];

        set<vector<int>> vis;
        queue<vector<int>> nodes;
        nodes.push(a);

        while (!nodes.empty()) {
            auto u = nodes.front();
            nodes.pop();
            vis.insert(u);

            for (int l = 1; l <= n; ++l) {
                for (int r = l; r <= n; ++r) {
                    auto v = u;
                    for (int x = l; x <= r; ++x) {
                        fill(v.begin() + l, v.begin() + r + 1, x);
                        if (vis.find(v) == vis.end())
                            nodes.push(v);
                    }
                }
            }
        }

        int ans = 0;
        for (const auto& arr : vis)
            ans = add(ans, pow_p[accumulate(arr.begin() + 1, arr.end(), 0)]);

        cout << ans << '\n';
    }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);

    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int c, t;
    cin >> c >> t;

    while (t-- > 0)
        Solution().main();

    cout << flush;
    return 0;
}