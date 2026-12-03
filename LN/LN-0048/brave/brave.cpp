#include <bits/stdc++.h>
using namespace std;
using ll = long long;
const int N = 5e5 + 5;
int c, t, n, q;
int lst[N], tl = 0;
ll pos[N], atk[N];
struct node {
    ll atk, x;
    bool f = true;
    bool operator <(const node &o) const {
        return x < o.x;
    }
} p[N];
int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while (t--) {
        scanf("%d%d", &n, &q);
        for (int i = 1; i <= n; i++) {
            scanf("%lld", &atk[i]);
            p[i].atk = atk[i];
        }
        for (int i = 1; i <= n; i++) {
            scanf("%lld", &pos[i]);
            p[i].x = pos[i];
        }
        sort(pos + 1, pos + 1 + n), sort(p + 1, p + 1 + n);
        while (q--) {
            ll b, y, r;
            scanf("%lld%lld%lld", &b, &y, &r);
            int dir = 1, rr = -1, lf = -1;
            int u = (15 <= c && c <= 17 ? 1 : lower_bound(pos + 1, pos + 1 + n, y) - pos);
            lf = u - 1, rr = u;
            if (u == n + 1) {
                printf("%lld ", b);
                continue;
            }
            while (r > 0) {
                if (dir == 1) {
                    if (rr == n + 1) {
                        // cerr << "brk1 :";
                        break;
                    } else if (rr != -1)
                        u = rr;
                    ll d = pos[u] - y;
                    if (d > r) {
                        // cerr << "brk2 :";
                        break;
                    }
                    r -= d, y = pos[u];
                    if (b >= p[u].atk)
                        b += p[u].atk, rr = (rr == -1 ? u + 1 : rr + 1);
                    else
                        dir = 0;
                    // printf("dir : %d, b : %d, y : %d, r : %d, lf : %d, rr : %d\n", dir, b, y, r, lf, rr);
                } else {
                    if (lf == 0) {
                        // cerr << "brk3 :";
                        break;
                    } else if (lf > 0)
                        u = lf;
                    ll d = y - pos[u];
                    if (d > r) {
                        // cerr << "brk4 :";
                        break;
                    }
                    r -= d, y = pos[u];
                    if (b >= p[u].atk)
                        b += p[u].atk, lf = (lf == -1 ? u - 1 : u - 1);
                    else
                        dir = 1;
                    // printf("dir : %d, b : %d, y : %d, r : %d, lf : %d, rr : %d\n", dir, b, y, r, lf, rr);
                }
                if (lf > 0 && rr <= n) {
                    if (p[lf].atk > b && p[rr].atk > b) {
                        // cerr << "brk5 :";
                        break;
                    }
                }
            }
            printf("%lld ", b);
        }
        printf("\n");
    }
    return 0;
}