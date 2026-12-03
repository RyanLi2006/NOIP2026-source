#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int c, n, q, a[N], x[N];
int d[N], li[N];
void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i];
    for (int i = 1; i <= n; i++) cin >> x[i];
    if (c >= 15 && c <= 17) {
            // 肚子好痛。怎么调不出来了。
            // 好难受啊有点崩了。这两个档加起来不到50是啥阿.
        int sum = 0;
        for (int i = 1; i <= n; i++) {
            d[i] = max(d[i - 1], a[i] - sum);
            li[i] = li[i - 1] + a[i];
            sum += a[i];
        }
        while(q--) {
            int b, y, r; cin >> b >> y >> r;
            int g = y + r;
            int L = 0, R = n;
            while(L < R) {
                int mid = (L + R + 1) / 2;
                if (x[mid] <= g) L = mid;
                else R = mid - 1;
            }
            L = 0, R = R;
            while(L < R) {
                int mid = (L + R + 1) / 2;
                if (d[mid] <= b) L = mid;
                else R = mid - 1;
            }
            cout << li[L] + b << " ";
        }
        cout << "\n";
    }
    if (c <= 9) {
        while(q--) {
            int b, y, r; cin >> b >> y >> r;
            int L = -1, R = -1;
            for (int i = 1; i <= n; i++) {
                if (x[i] > y) {
                    L = i - 1, R = i; break;
                }
            }
            if (L == -1) { L = n, R = n + 1; }
            int now = 0;
            bool flag = 1, Rd = 0, Ld = 0;
            while(1) {
                if (flag && R == n + 1) break;
                if (!flag && L == 0) break;
                if (flag) {
                    now += abs(y - x[R]); y = x[R];
                    if (now > r) break;
                    if (b >= a[R]) b += a[R], R++, Rd = 0;
                    else if (Rd) break;
                    else flag = !flag, Rd = 1;
                } else {
                    now += abs(y - x[L]); y = x[L];
                    if (now > r) break;
                    if (b >= a[L]) b += a[L], L--, Ld = 0;
                    else if (Ld) break;
                    else flag = !flag, Ld = 1;
                }
            }
            cout << b << " ";
        }
        cout << "\n";
    }
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int t; cin >> c >> t; while(t--) solve();
    return 0;
}
