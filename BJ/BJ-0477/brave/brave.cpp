#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5, logN = 20;
int t, n, q, a[N], b[N], sum[N], l[N][logN], r[N][logN];
int findl(int x, int y) {
    for (int i = logN - 1; i >= 0; i--)
        if (x >= (1 << i) && y >= l[x][i])
            x -= (1 << i), y += sum[x + (1 << i)] - sum[x];
    return x;
}
int findr(int x, int y) {
    for (int i = logN - 1; i >= 0; i--)
        if (x + (1 << i) - 1 <= n && y >= r[x][i]) x +=
        (1 << i), y += sum[x - 1] - sum[x - 1 - (1 << i)];
    return x;
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> t >> t;
    while (t--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i], sum[i] =
        sum[i - 1] + a[i], l[i][0] = r[i][0] = a[i];
        for (int i = 1; i <= n; i++) cin >> b[i];
        for (int j = 1; j < logN; j++) {
            for (int i = (1 << j); i <= n; i++)
                l[i][j] = max(l[i][j - 1], l[i - (1 << (j - 1))]
                [j - 1] - sum[i] + sum[i - (1 << (j - 1))]);
            for (int i = 1; i + (1 << j) - 1 <= n; i++)
                r[i][j] = max(r[i][j - 1], r[i +
                (1 << (j - 1))][j - 1] - sum[i +
                (1 << (j - 1)) - 1] + sum[i - 1]);
        }
        while (q--) {
            int x, y, r; cin >> y >> x >> r;
            int nr = lower_bound(b + 1, b +
            n + 1, x) - b, nl = nr - 1, now = 1, cnt = 0;
            while (cnt < 2) {
                if (now == 1) {
                    if (nr > n) break;
                    int cur = findr(nr, y);
                    if (cur > n) break;
                    if (r - b[cur] + x <= 0) {
                        r = min(r, b[cur] - x - 1); break;
                    }
                    if (nr == cur) cnt++; else cnt = 0;
                    r -= b[cur] - x, y += sum[cur - 1] - sum[
                    nr - 1], x = b[cur], nr = cur, now = -1;
                } else {
                    if (!nl) break;
                    int cur = findl(nl, y);
                    if (!cur) break;
                    if (r - x + b[cur] <= 0) {
                        r = min(r, x - b[cur] - 1); break;
                    }
                    if (nl == cur) cnt++; else cnt = 0;
                    r -= x - b[cur], y += sum[nl] - sum[cur],
                    x = b[cur], nl = cur, now = 1;
                }
            }
            if (now == 1 && nr <= n && cnt != 2) {
                int pos = upper_bound(b + 1,
                b + n + 1, x + r) - b - 1;
                y += sum[max(pos, nr - 1)] - sum[nr - 1];
            } else if (now == -1 && nl >= 1 && cnt != 2) {
                int pos = lower_bound(b + 1,
                b + n + 1, x - r) - b;
                y += sum[nl] - sum[min(nl, pos - 1)];
            }
            cout << y << ' ';
        }
        cout << '\n';
    }
    return 0;
}
