#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;

int CAS, T, n, q, A[N], a[N], x[N], b[N], y[N], t[N];
int f[N], g[N], ff[N];
struct node {
    int b, id, o;
}w[N];
bool cmp(node x, node y) {
    return x.b < y.b;
}

int res[N];
void tpC() {
    f[n + 1] = 0;
    for (int i = 1; i <= n; i++) 
        f[i] = f[i - 1] + a[i];
    for (int i = 1; i <= q; i++)
        w[i].b = b[i], w[i].id = i, w[i].o = n;
    sort(w + 1, w + q + 1, cmp);
    int maxn = -1e18, r = 0;
    for (int i = 1; i <= n; i++) 
        if (f[i + 1] - 2 * f[i] > maxn) {
            maxn = f[i + 1] - 2 * f[i];
            for (int j = r + 1; j <= q; j++) {
                if (w[j].b >= maxn) { r = j - 1; break; }
                w[j].o = i;
            }
        }
    for (int i = 1; i <= q; i++) {
        int id = w[i].id, ed = w[i].o;
        if (t[id] >= x[ed] - y[id]) res[id] = f[ed] + b[id];
        else {
            ed = upper_bound(x + 1, x + n + 1, t[id] + y[id]) - x - 1;
            res[id] = f[ed] + b[id];
        }
    }
    for (int i = 1; i <= q; i++)
        cout << res[i] << " ";
    // for (int i = 1; i <= q; i++) {
    //     int ed = dy[b[i]];
    //     if (t[i] >= x[ed] - y[i]) cout << f[ed - 1] + b[i] << " ";
    //     else {
    //         ed = upper_bound(x + 1, x + n + 1, t[i] + y[i]) - x;
    //         cout << f[ed - 1] + b[i] << " ";
    //     }
    // }
    cout << '\n';
}

signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> CAS >> T;
    while (T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) { cin >> A[i]; a[i] = A[i]; }
        for (int i = 1; i <= n; i++) cin >> x[i];
        for (int i = 1; i <= q; i++) cin >> b[i] >> y[i] >> t[i];

        if (CAS <= 17 && CAS >= 15) { tpC(); continue;}
       
        // for (int i = 1; i <= n; i++) ff[i] = -(2 * f[i] - f[i + 1]);
        // for (int i = n; i >= 1; i--)
        //     g[i] = g[i + 1] + a[i];
        // for (int ii = 1; ii <= q; ii++) {
        //     int i = upper_bound(x + 1, x + n + 1, y[ii]), lst = i;
            
        //     int nxt = upper_bound(ff + 1, ff + n + 1, -f[lst])
        // }

        for (int ii = 1; ii <= q; ii++) {
            int ny = y[ii], res = t[ii], nb = b[ii];
            if (ny > x[n]) { cout << nb << " "; continue; }
            bool op = 1;
            int i = upper_bound(x + 1, x + n + 1, ny) - x;
            for (int i = 1; i <= n; i++) a[i] = A[i];
            while (1) {
                // cout << "I1: " << i << " " << nb << '\n';
                if (res >= abs(x[i] - ny)) res -= abs(x[i] - ny);
                else break;
                ny = x[i];
                if (a[i] <= nb) {
                    nb += a[i], a[i] = 0;
                    if (op == 1) i++; 
                    else i--; 
                }
                else {
                    if (op == 1) i--, op = 0;
                    else i++, op = 1;
                }
                // cout << "I2: " << i << " " << nb << '\n';
                if (i <= 0 || i > n) break;
                if (i >= 2 && i <= n - 1 && nb < a[i + 1] && nb < a[i - 1]) break;
            }
            cout << nb << " ";
        }
        cout << '\n';
    }
    return 0;
}