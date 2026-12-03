#include <bits/stdc++.h>

using namespace std;

typedef long long LL;

const int N = 5e5 + 10;

int n, q, a[N], b[N], y[N], r[N], x[N];

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int c, t;
    cin >> c >> t;

    while (t--) {
        memset(x, 0, sizeof x);
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];

        bool f1 = 1, f2 = 1;
        for (int i = 1; i <= q; i++){
            cin >> b[i] >> y[i] >> r[i];
            if (y[i] >= x[1]) f1 = 0;
            if (y[i] != y[i - 1]) f2 = 0;
        }

        for (int k = 1; k <= q; k++) {
            int bb = b[k], yy = y[k], rr = r[k];
            for (int i = 1; i <= n; i++) {
                rr -= x[i] - x[i - 1];
                if (rr < 0) break;

                if (bb >= a[i]) bb += a[i];
                else break;
            }
            cout << bb << '\n';
        }
    }

    return 0;
}
