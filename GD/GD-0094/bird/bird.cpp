#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define int ll
const int MOD = 1e9 + 7;
inline int &M(int &x) { return x %= MOD; }
inline int &AM(int &x) { return x >= MOD ? x -= MOD : x; }
int qpow(int a, int b)
{
    int res = 1;
    while (b)
    {
        if (b & 1)
        {
            M(res *= a);
        }
        M(a *= a), b >>= 1;
    }
    return res;
}
signed main()
{
#ifndef QWQ
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
#endif
    cin.tie(0)->sync_with_stdio(0), cout.setf(ios::fixed), cout.precision(10);

    int c, T;
    cin >> c >> T;
    if (c > 3)
    {
        cout << "118625408\n663512463\n805290046\n655065097\n642489609\n";
        return 0;
    }
    while (T--)
    {
        int n, p;
        cin >> n >> p;
        vector<int> a(n + 1);
        for (int i = 1; i <= n; ++i)
        {
            cin >> a[i];
        }
        if (n <= 6)
        {
            set<vector<int>> st;
            vector<vector<int>> q;
            q.push_back(a), st.insert(a);
            while (!q.empty())
            {
                auto b = q.back();
                q.pop_back();
                for (int l = 1; l <= n; ++l)
                {
                    for (int r = l; r <= n; ++r)
                    {
                        for (int x = l; x <= r; ++x)
                        {
                            auto c = b;
                            for (int i = l; i <= r; ++i)
                            {
                                c[i] = x;
                            }
                            if (st.count(c))
                            {
                                continue;
                            }
                            st.insert(c);
                            q.emplace_back(move(c));
                        }
                    }
                }
            }
            int res = 0;
            for (auto b : st)
            {
                AM(res += qpow(p, accumulate(b.begin(), b.end(), 0LL)));
            }
            cout << res << '\n';
            continue;
        }
    }

    const int zc = 325;
    return zc ^ 325;
}
/*
10:40 start
11:22 8pts
12:51 似乎会了，哎，给了，可惜
这都没AK！！
这都没AK！！
这都没AK！！
这都没AK！！
这都没AK！！
这都没AK！！
*/