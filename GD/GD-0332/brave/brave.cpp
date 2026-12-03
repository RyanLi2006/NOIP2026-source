#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int inf = 1 << 30;
const ll INF = 1ll << 60;

const int N = 5e5 + 3;

int a[N];

ll s[N], f[2][20][N];

ll calc (int tp, int l, int r) {
    int z = 31 - __builtin_clz(r - l + 1);
    return max(f[tp][z][l], f[tp][z][r - (1 << z) + 1]);
}

void solve () {
    int n, q;
    scanf ("%d%d", &n, &q);
    for (int i = 1; i <= n; i++) scanf ("%lld", &s[i]);
    for (int i = 1; i <= n; i++) scanf ("%d", &a[i]);
    for (int i = 1; i <= n; i++) s[i] += s[i - 1];
    for (int i = 1; i <= n; i++) {
        f[0][0][i] = s[i] * 2 - s[i - 1];
        f[1][0][i] = s[i] - s[i - 1] * 2;
    }
    for (int t = 0; t <= 1; t++) for (int i = 1; i < 20; i++) for (int j = 1; j + (1 << i) - 1 <= n; j++)
        f[t][i][j] = max(f[t][i - 1][j], f[t][i - 1][j + (1 << (i - 1))]);
    for (; q--; ) {
        int p;
        ll x, rd;
        scanf ("%lld%d%lld", &x, &p, &rd);
        int L = 0, R = n + 1;
        while (L + 1 < R) {
            int M = (L + R) / 2;
            if (a[M] < p) L = M;
            else R = M;
        }
        int l = R, r = L;
        bool fl = 1;
        while (fl) {
            fl = 0;
            if (p > a[n]) break;
            if (r < n) {
                L = r; R = n + 1;
                while (L + 1 < R) {
                    int M = (L + R) / 2;
                    if (x - s[r] >= calc(1, r + 1, M)) L = M;
                    else R = M;
                }
                if (L > r) {
                    if (L == n && a[L] - p <= rd) {
                        x += s[L] - s[r];
                        break;
                    }
                    if (a[min(n, L + 1)] - p >= rd) {
                        R = min(n + 1, L + 1); L = r;
                        while (L + 1 < R) {
                            int M = (L + R) / 2;
                            if (a[M] - p <= rd) L = M;
                            else R = M;
                        }
                        x += s[L] - s[r];
                        break;
                    }
                    fl = 1;
                    x += s[L] - s[r];
                    rd -= 1ll * a[L + 1] - p;
                    r = L;
                    p = a[L + 1];
                }
                else {
                	rd -= 1ll * a[r + 1] - p;
                	p = a[r + 1];
                	if (rd <= 0) break;
				}
            }
            else break;
            if (p < a[1]) break;
            if (l > 1) {
                L = 0; R = l;
                while (L + 1 < R) {
                    int M = (L + R) / 2;
                    if (x + s[l - 1] >= calc(0, M, l - 1)) R = M;
                    else L = M;
                }
                if (R < l) {
                    if (R == 1 && p - a[R] <= rd) {
                        x += s[l - 1] - s[R - 1];
                        break;
                    }
                    if (p - a[max(1, R - 1)] >= rd) {
                        L = max(0, R - 1); R = l;
                        while (L + 1 < R) {
                            int M = (L + R) / 2;
                            if (p - a[M] <= rd) R = M;
                            else L = M;
                        }
                        x += s[l - 1] - s[R - 1];
                        break;
                    }
                    fl = 1;
                    x += s[l - 1] - s[R - 1];
                    rd -= 1ll * p - a[R - 1];
                    l = R;
                    p = a[R - 1];
                }
                else {
                	rd -= 1ll * p - a[l - 1];
                	p = a[l - 1];
                	if (rd <= 0) break;
				}
            }
            else break;
        }
        printf("%lld", x);
        if (q) printf(" ");
    }
    printf("\n");
}

int main () {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int tc;
    scanf ("%d%d", &tc, &tc);
    for (; tc--; ) solve();
}