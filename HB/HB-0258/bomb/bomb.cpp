#include <bits/stdc++.h>

using namespace std;

using i64 = long long;

i64 a[200010], b[200010], c[200010], copy_a[200010], copy_b[200010], copy_c[200010];

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    i64 C, t;
    cin >> C >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
        memset(a, 0, sizeof(a));
        memset(b, 0, sizeof(b));
        for (int i = 1; i <= n; ++i) {
            cin >> a[i] >> b[i];
        }
        for (int i = 1; i <= n; ++i) {
            c[i] = min(a[i - 1] + a[i] + a[i + 1], b[i]);
        }
        for (int i = 1; i <= n - 1; ++i) {
            i64 u, v;
            cin >> u >> v;
        }
        while (q--) {
            i64 x, y;
            cin >> x >> y;
            i64 l = 1, r = 1LL << 50, ans = 0;
            while (l <= r) {
                i64 mid = (l + r) / 2;
                int mn = n + 100, mx = 0;
                for (int i = 1; i <= n; ++i) {
                    if (c[i] >= mid) {
                        mn = min(mn, i);
                        mx = max(mx, i);
                        
                    }
                }
                if (mx - mn <= x + 1) {
                    ans = mid;
                    r = mid - 1;
                } else {
                    l = mid + 1;
                }
            }
            cout << ans << " ";
        }
        cout << endl;
    }
}