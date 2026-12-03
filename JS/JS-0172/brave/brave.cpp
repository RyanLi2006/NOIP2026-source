#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 5e5 + 10;
int c, T, n, q;
ll a[N], x[N], b[N], y[N], w[N], sum[N], ta[N], st[N];
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> T;
    while (T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i];
        for (int i = 1; i <= n; i++) cin >> x[i];
        for (int i = 1; i <= q; i++) {
            cin >> b[i] >> y[i] >> w[i];
        }
        if (c >= 15 && c <= 17) {
            int ans = 0;
            sum[0] = 0;
            for (int i = 1; i <= n; i++) {
                sum[i] = sum[i - 1] + a[i];
                ta[i] = a[i] - sum[i - 1];
                st[i] = ta[i];
            }
            for (int i = 1; i <= n; i++) {
                st[i] = max(st[i], st[i - 1]);
            }
            for (int i = 1; i <= q; i++) {
                int l = 1, r = upper_bound(x + 1, x + 1 + n, y[i] + w[i]) - x - 1;
                while (l <= r) {
                    int mid = l + r >> 1;
                    if (st[mid] <= b[i]) {
                        ans = mid;
                        l = mid + 1;
                    }
                    else r = mid - 1;
                }
                cout << sum[ans] + b[i] << ' ';
            }
            cout << '\n';
            continue ;
        }
        for (int i = 1; i <= q; i++) {
            // cout << '*'<< i << ' ';
            int r = upper_bound(x + 1, x + 1 + n, y[i]) - x, l = r - 1, op = 1, p = y[i];
            while (true) {
                // cout << r << ' ';
                if (op == 1) {
                    if (r <= n) {
                        if (w[i] < x[r] - p) {
                            cout << b[i] << ' ';
                            break ;
                        }
                        w[i] -= x[r] - p;
                        p = x[r];
                        if (a[r] <= b[i]) {
                            b[i] += a[r];
                        r += 1;
                        }
                        else {
                            op ^= 1;
                            if (l < 1 || a[l] > b[i]) {
                                cout << b[i] << ' ';
                                break ;
                            }
                        }
                    }
                    else {
                        cout << b[i] << ' ';
                        break ;
                    }
                }
                else {
                    if (l >= 1) {
                        if (w[i] < p - x[l]) {
                            cout << b[i] << ' ';
                            break ;
                        }
                        w[i] -= p - x[l];
                        p = x[l];
                        if (a[l] <= b[i]) {
                            b[i] += a[l];
                            l -= 1;
                        }
                        else {
                            op ^= 1;
                            if (r > n || a[r] > b[i]) {
                                cout << b[i] << ' ';
                                break ;
                            }
                        }
                    }
                    else {
                        cout << b[i] << ' ';
                        break ;
                    }
                }
            }
            
        }
        cout << '\n';
    }
    return 0;
}
// 0 2
// 5 2
// 1 1 1 1 1
// 1 2 3 4 5
// 1 0 2
// 1 6 100
// 6 4
// 5 6 8 5 7 1
// -5 -2 1 4 7 9
// 6 0 10
// 11 8 100
// 100 2 1
// 4 5 1000000000000000