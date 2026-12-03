#include <bits/stdc++.h>

#define int long long

const int MAXN = 5e5 + 5;

int n, q;
int a[MAXN], x[MAXN];

void solve() {
    std::cin >> n >> q;

    for (int i = 0; i < n; ++i)
        std::cin >> a[i];
    for (int i = 0; i < n; ++i)
        std::cin >> x[i];

    int b, y, r;

    while (q--) {
        std::cin >> b >> y >> r;

        int nxt = std::lower_bound(x, x + n, y) - x;

        int left = nxt - 1;
        int right = nxt;
        int dir = 1;

        bool flag = false;

        while (0 <= nxt && nxt < n) {
            r -= std::abs(x[nxt] - y);
            if (r < 0)
                break;

            // std::cout << "r=" << r << '\n';

            y = x[nxt];

            if (b >= a[nxt]) {
                flag = false;
                b += a[nxt];
                if (dir > 0)
                    right = ++nxt;
                else
                    left = --nxt;
            } else {
                if (flag)
                    break;

                flag = true;

                dir = -dir;
                if (dir > 0)
                    nxt = right;
                else
                    nxt = left;
            }

            // std::cout << "nxt=" << nxt << '\n';

            if (nxt < 0 || nxt >= n)
                break;
        }
    end_loop:
        std::cout << b << ' ';
    }

    std::cout << '\n';
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(0);

    int c, t;
    std::cin >> c >> t;

    while (t--) {
        solve();
    }

    return 0;
}