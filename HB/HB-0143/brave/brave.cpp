# include <bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
long long a[N], x[N], s[N];
bool vis[N];
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, T;
    scanf("%d%d", &c, &T);
    while (T--) {
        int n, q;
        scanf("%d%d", &n, &q);
        for (int i = 1; i <= n; i++) {
            scanf("%lld", &a[i]);
            s[i] = s[i - 1] + a[i];
        }
        for (int i = 1; i <= n; i++) {
            scanf("%lld", &x[i]);
        }
        while (q--) {
            long long b, y, r;
            scanf("%lld%lld%lld", &b, &y, &r);
            bool to = 1;
            long long ret = 0;
            int pos = upper_bound(x + 1, x + 1 + n, y) - x;
            for (int i = 1; i <= n; i++) {
                vis[i] = 0;
            }
            if (a[pos] > b && a[pos - 1] > b) {
                printf("%lld ", b);
                continue;
            }
            while (r) {
                int L = 1, R = n, p = -1;
                if (to) {
                    if (y >= x[n]) {
                        break;
                    }
                    while (L <= R) {
                        int mid = (L + R) >> 1;
                        if (x[mid] > y && !vis[mid]) {
                            p = mid;
                            R = mid - 1;
                        } else {
                            L = mid + 1;
                        }
                    }
                    if (p == -1) {
                        break;
                    }
                } else {
                    if (y <= x[1]) {
                        break;
                    }
                    while (L <= R) {
                        int mid = (L + R) >> 1;
                        if (x[mid] < y && !vis[mid]) {
                            p = mid;
                            L = mid + 1;
                        } else {
                            R = mid - 1;
                        }
                    }
                    if (p == -1) {
                        break;
                    }
                }
                if (p == -1) {
                    break;
                }
                r -= abs(y - x[p]);
                y = x[p];
                if (r < 0) {
                    break;
                }
                if (b >= a[p]) {
                    b += a[p];
                    vis[a[p]] = 1;
                } else {
                    to = 0;
                }
            }
            printf("%lld ", b);
        }
        puts("");
    }
    return 0;
}
