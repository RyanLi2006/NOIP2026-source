#include <bits/stdc++.h>
#include <bits/extc++.h>
const int maxn = 2e5 + 5;

int a[maxn], x[maxn], pre[maxn], combo[maxn];

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int c, t;
    std::cin >> c >> t;
    // if (c >= 15 && c <= 17)
    {
        while (t--)
        {
            memset(a, 0, sizeof(a));
            memset(x, 0, sizeof(x));
            memset(pre, 0, sizeof(pre));
            memset(combo, 0, sizeof(combo));

            int n, q;
            std::cin >> n >> q;

            for (int i = 1; i <= n; ++i)
            {
                std::cin >> a[i];
                pre[i] = pre[i - 1] + a[i];
            }
            for (int i = 1; i <= n; ++i)
                std::cin >> x[i];

            combo[n] = n;

            for (int i = 1; i <= q; ++i)
            {
                int b, y, r;
                std::cin >> b >> y >> r;

                memset(combo, 0, sizeof(combo));
                for (int j = n - 1; j >= 1; --j)
                    if (x[j] * 2 + b <= x[j + 1])
                        combo[j] = combo[j + 1];
                    else
                        combo[j] = j;

                std::cout << pre[*(std::upper_bound(a + 1, a + 1 + combo[1], r) - 1)] + b << " ";
            }
        }
    }
}