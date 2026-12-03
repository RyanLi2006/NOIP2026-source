#include <bits/stdc++.h>
#define us unsigned
#define int long long
#define pb push_back
#define rp inf + 428307
#define endl '\n'
using namespace std;

const int maxn = 5e5 + 10, inf = 1e18, mod = 1e9 + 7;
int a[maxn], x[maxn], pre[maxn], nxt[maxn], sum[maxn], nd[maxn];
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) {
        int n, q;
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i], sum[i] = sum[i - 1] + a[i], nd[i] = max(nd[i - 1], a[i] - sum[i - 1]);
        for (int i = 1; i <= n; i++) cin >> x[i];
        for (int i = 1; i <= q; i++) {
            int b, y, r; 
            cin >> b >> y >> r;
            if (y < x[1]) {
                int l = upper_bound(nd + 1, nd + n + 1, b) - nd;
                if (r > x[l - 1] - y || l == 1) cout << b + sum[l - 1] << " ";
                else cout << b + sum[upper_bound(x + 1, x + n + 1, y + r) - x - 1] << " ";
                continue;
            }
            int now = lower_bound(x + 1, x + n + 1, y) - x, sum = 0, d = 1;
            for (int i = 1; i <= n; i++) pre[i] = i - 1, nxt[i] = i + 1;
            while (1) {
                sum += abs(x[now] - y), y = x[now];
                if (sum > r) {
                    cout << b << " ";
                    break;
                }
                if (b >= a[now]) b += a[now], pre[nxt[now]] = pre[now], nxt[pre[now]] = nxt[now], now = (d ? nxt[now] : pre[now]);
                else {
                    d = !d, now = (d ? nxt[now] : pre[now]); 
                    if (a[now] > b) {
                        cout << b << " ";
                        break;
                    }
                }
                if (!now || now > n) {
                    cout << b << " ";
                    break;
                }
            }
        }
        cout << endl;
    }
    return 0;
}