#include <bits/stdc++.h>
using namespace std;


int c, t;
int a[500005], x[500005];


int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    // cin >> c >> t;
    scanf("%d %d", &c, &t);

    while (t--) {
        int n, q, y;
        long long r, b;
        // cin >> n >> q;
        scanf("%d %d", &n, &q);
        // for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) scanf("%d", &a[i]);
        // for (int i = 1; i <= n; i++) cin >> x[i];
        for (int i = 1; i <= n; i++) scanf("%d", &x[i]);

        for (int i = 1; i <= q; i++) {
            // cin >> b >> y >> r;
            scanf("%lld %d %lld", &b, &y, &r);
            int l = 1, rr = n, mid;
            while (l < rr) {
                mid = l + (rr - l) / 2;
                if (y < x[mid]) rr = mid;
                else l = mid + 1;
                // cout << l << ' ' << rr << endl;
            }
            if (y > x[l]) {cout << b << " "; continue;}
            int p = l, pp = l - 1, f = 1;
            while (r > 0) {
                if (f == 1) {
                    int dis = abs(x[p] - y);
                    if (dis <= r) {
                        if (b >= a[p]) {
                            b += (long long)a[p];
                            y = x[p];
                            p++;
                            if (p == n + 1) break;
                        } else {
                            f = -1;
                            y = x[p];
                            if (pp >= 1 && b < a[pp]) break;
                        }
                    }
                    r -= (long long)dis;
                } else {
                    int dis = abs(x[pp] - y);
                    if (dis <= r) {
                        if (b >= a[pp]) {
                            b += (long long)a[pp];
                            y = x[pp];
                            pp--;
                            if (pp == 0) break;
                        } else {
                            f = 1;
                            y = x[pp];
                            if (p <= n && b < a[p]) break;
                        }
                    }
                    r -= (long long)dis;
                }
            }
            // cout << b << " ";
            printf("%lld ", b);
            // return 0;
        }
        // cout << endl;
        printf("\n");
    }
    return 0;
}