#include <bits/stdc++.h>

using namespace std;

#define ll long long

const int N = 500005;

int c, n, q, T;
int a[N], x[N];
ll nxt[N][20], pre[N][20], sum[N], suf[N];

void work() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];
    sum[0] = 0, suf[n + 1] = 0;
    for (int i = 1; i <= n; i++) sum[i] = sum[i - 1] + a[i];
    for (int i = n; i >= 0; i--) suf[i] = suf[i + 1] + a[i];
    for (int i = 0; i <= n; i++) {
        nxt[i][0] = a[i] - (i ? sum[i - 1] : 0);
        pre[i][0] = a[i] - suf[i + 1];
    }
    int LOG = 0;
    while ((1 << LOG) <= n) ++LOG;
    for (int i = 1; i <= LOG; i++) {
        for (int j = 0; j <= n; j++) {
            if (j + (1 << (i - 1)) <= n) nxt[j][i] = max(nxt[j][i - 1], nxt[j + (1 << (i - 1))][i - 1]);
            else nxt[j][i] = nxt[j][i - 1];
            if (j - (1 << (i - 1)) >= 1) pre[j][i] = max(pre[j][i - 1], pre[j - (1 << (i - 1))][i - 1]);
            else pre[j][i] = pre[j][i - 1];
        }
    }

    while (q--) {
        int b;
        ll y, dis;
        cin >> b >> y >> dis;

        int p = lower_bound(x + 1, x + 1 + n, y) - x;
        if (p > n) {
            cout << b << " ";
            continue;
        }
        int l = p, r = p - 1, flag = 0;
        while (1) {
            p = r + 1; // p = r + 1
            for (int i = __lg(n - r); ~i && p <= n; i--) {
                ll need = b - sum[l - 1];
                if (nxt[p][i] <= need) {
                    p += (1 << i);
                }
            }
            p--;
            if (p <= r) flag++;
            else {
                if (p >= n) {
                    r = max(r, (int)(upper_bound(x + 1, x + 1 + n, dis + y) - x - 1));
                    break;
                } else if (dis - (x[p + 1] - y) < 0) {
                    r = max(r, (int)(upper_bound(x + 1, x + 1 + n, dis + y) - x - 1));
                    break;
                }
                flag = 0;
            }

            if (flag == 2) break;

            r = p;
            dis -= x[p + 1] - y;
            y = x[p + 1];

            p = l - 1; // p = l - 1
            for (int i = __lg(p); ~i && p >= 1; i--) {
                ll need = b - suf[r + 1];
                if (pre[p][i] <= need) {
                    p -= (1 << i);
                }
            }
            p++;
            if (p >= l) flag++;
            else {
                if (p <= 1) {
                    l = min(l, (int)(lower_bound(x + 1, x + 1 + n, y - dis) - x));
                    break;
                } else if (dis - (y - x[p - 1]) < 0) {
                    l = min(l, (int)(lower_bound(x + 1, x + 1 + n, y - dis) - x));
                    break;
                }
                flag = 0;
            }
            l = p;
            dis -= y - x[p - 1];
            y = x[p - 1];

            if (flag == 2) break;
        }
        // cerr << cnt << "\n";
        // assert(cnt <= 10);
        // cerr << l << " "  << sum[r] - sum[l - 1] << "\n";
        cout << b + (sum[r] - sum[l - 1]) << " ";
    }
    cout << "\n";
}

int main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    
    cin >> c >> T;
    while (T--) {
        work();
    }
    return 0;
}