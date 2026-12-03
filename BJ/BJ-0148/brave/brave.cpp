#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5;
int n, q, a[N], sum[N], x[N], b, y, r;
int nxt[N], pre[N];
void pd() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    } sum[n + 1] = sum[n];
    for (int i = 1; i <= n; i++) cin >> x[i]; x[n + 1] = 1e18; x[0] = -1e18;
    nxt[n] = n + 1; nxt[0] = 1;
    for (int i = n - 1; i >= 1; i--) {
        int now = 2 * a[i]; nxt[i] = i + 1;
        while (nxt[i] <= n && now >= a[nxt[i]]) {
            now += sum[nxt[nxt[i]] - 1] - sum[nxt[i] - 1];
            nxt[i] = nxt[nxt[i]];
        }
    }
    pre[1] = 0; pre[n + 1] = n;
    for (int i = 2; i <= n; i++) {
        int now = 2 * a[i]; pre[i] = i - 1;
        while (pre[i] >= 1 && now >= a[pre[i]]) {
            now += sum[pre[i]] - sum[pre[pre[i]]];
            pre[i] = pre[pre[i]];
        }
    }
    while (q--) {
        cin >> b >> y >> r;
        int pos = upper_bound(x + 1, x + n + 1, y) - x - 1, dir = 1;
        if (x[pos + 1] - y > r) {
            cout << b << ' ';
            continue;
        }
        r -= x[pos + 1] - y;
        pos++;
        y = x[pos];
        if (b >= a[pos]) b += a[pos];
        else dir = 0;
        int L = pos, R = pos;
        while (r) {
            // cout << pos << ' ' << dir << ' ' << r << ' ' << b << ' ' << y << '\n';
            if (dir) {
                if (pos >= n) break;
                if (r < x[R] - x[pos]) break;
                r -= x[R] - x[pos];
                pos = R;
                int frt = nxt[pos];
                int tb = b;
                while (frt <= n && tb >= a[frt]) {
                    tb += sum[nxt[frt] - 1] - sum[frt - 1];
                    frt = nxt[frt];
                }
                if (x[frt] - y <= r) {
                    r -= x[frt] - y;
                    y = x[frt];
                    b = tb;
                    pos = frt;
                    dir = 0;
                } else {
                    frt = upper_bound(x + 1, x + n + 1, y + r) - x - 1;
                    r = 0;
                    b += sum[frt] - sum[pos];
                }
                if (R == pos) break;
                R = max(R, pos);
                
            } else {
                if (pos <= 1) break;
                if (r < x[pos] - x[L]) break;
                r -= x[pos] - x[L];
                pos = L;
                int bck = pre[pos];
                int tb = b;
                while (bck >= 1 && tb >= a[bck]) {
                    tb += sum[bck] - sum[pre[bck]];
                    bck = pre[bck];
                }
                if (y - x[bck] <= r) {
                    r -= y - x[bck];
                    y = x[bck];
                    b = tb;
                    pos = bck;
                    dir = 1;
                } else {
                    bck = lower_bound(x + 1, x + n + 1, y - r) - x;
                    r = 0;
                    b += sum[pos - 1] - sum[bck - 1];
                }
                L = max(L, pos);
            }
        }
        cout << b << ' ';
    }
    cout << '\n';
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) pd();
    return 0;
}