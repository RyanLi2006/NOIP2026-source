#include <bits/stdc++.h>
using namespace std;
constexpr int N = 2e5 + 10;

int a[N], b[N];

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int c, t;
    cin >> c >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
        int maxn = 0;
        for (int i = 1; i <= n; ++i) cin >> a[i] >> b[i], maxn = max(maxn, b[i]);
        for (int i = 1, x, y; i < n; ++i) cin >> x >> y;
        while (q--) {
            int w, r;
            cin >> w >> r;
            cout << maxn << ' ';
        }
        cout << '\n';
    }
}

// OI is not everything.
// It's time to get on with life.
