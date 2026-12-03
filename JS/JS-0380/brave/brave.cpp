#include <iostream>
#include <cstdio>
#define int long long
using namespace std;

const int N = 5e5 + 5;
int c, t, n, q, a[N], x[N];

void Solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];

    // if (c >= 15 && c <= 17) {
    //     while (q--) {
    //         int b, y, r;
    //         cin >> b >> y >> r;
    //         if (r < x[1] - y) {
    //             cout << b << ' ';
    //             continue;
    //         }
    //         r -= x[1] - y;
    //     }
    //     cout << '\n';
    //     return;
    // }

    while (q--) {
        int b, y, r; cin >> b >> y >> r;

        int p = lower_bound(x + 1, x + 1 + n, y) - x;
        if (p == n + 1 || r < x[p] - y) {
            cout << b << ' ';
            continue;
        }
        r -= x[p] - y;
        int lft = p - 1, rgt = p, flag = 0, lose = 0;
        while (1) {
            lose = 0;
            while (rgt <= n && r >= x[rgt] - x[p]) {
                r -= x[rgt] - x[p];
                p = rgt;
                if (b >= a[rgt]) b += a[rgt++], flag = 0;
                else {
                    lose = 1;
                    break;
                }
            }
            if (!lose || (flag && lose)) break;
            flag = 1;

            lose = 0;
            while (lft >= 1 && r >= x[p] - x[lft]) {
                r -= x[p] - x[lft];
                p = lft;
                if (b >= a[lft]) b += a[lft--], flag = 0;
                else {
                    lose = 1;
                    break;
                }
            }
            if (lft < 1 || (flag && b < a[lft])) break;
            if (b >= a[lft] && r < x[p] - x[lft]) break;
            if (!lose || (flag && lose)) break;
            flag = 1;
        }
        // cerr << b << '\n';
        cout << b << ' ';
    }
    cout << '\n';
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin >> c >> t;
    while (t--) Solve();
    return 0;
}