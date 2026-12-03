#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N = 5e5 + 10;
int c, T, n, q, a[N], x[N], st[N][25], lg[N], sum[N];

int query(int l, int r) {
    int k = lg[r - l + 1];
    return max(st[l][k], st[r - (1 << k) + 1][k]);
}

void solve() {
    cin >> n >> q;
    lg[0] = -1;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        st[i][0] = a[i];
        lg[i] = lg[i >> 1] + 1;
        sum[i] = sum[i - 1] + a[i];
    }
    for(int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    for(int j = 1; j <= 20; j++) {
        for(int i = 1; i + (1 << j) - 1 <= n; i++) {
            st[i][j] = max(st[i][j - 1], st[i + (1 << j - 1)][j - 1]);
            // cout << i << " " << i + (1 << j) - 1 << " " << st[i][j] << "\n";
        }
    }
    while(q--) {
        int b, y, t;
        cin >> b >> y >> t;
        int l = lower_bound(x + 1, x + n + 1, y) - x - 1, r = l + 1, d = 2, now = 0; // 1->left 2->right
        // cout << l << " " << r << "\n";
        for(int i = 1; i <= 70; i++) {
            if(d == 1) {
                if(l < 1) {
                    break;
                }
                int L = lower_bound(x + 1, x + n + 1, y - (t - now)) - x;
                int ll = L, rr = l, id = n + 1;
                while(ll <= rr) {
                    int mid = ll + rr >> 1;
                    if(query(mid, l) <= b) {
                        id = mid;
                        rr = mid - 1;
                    }
                    else {
                        ll = mid + 1;
                    }
                }
                L = max(L, id);
                // cout << "left " << y << " -> " << L << " + " << max(0ll, sum[l] - sum[L - 1]) << " " << now << " + " << y - x[L] << "\n";
                if(L <= l) {
                    b += sum[l] - sum[L - 1];
                    l = L - 1;
                    now += y - x[L];
                    y = x[L];
                }
                else {
                    now += y - x[l + 1] + (x[l + 1] - x[l]) * 2; // 尝试攻击然后失败，来回跑
                    d = 2;
                    y = x[l + 1];
                }
            }
            else {
                if(r > n) { // 走出去了
                    break;
                }
                int R = upper_bound(x + 1, x + n + 1, y + (t - now)) - x - 1;
                int ll = r, rr = R, id = 0;
                while(ll <= rr) {
                    int mid = ll + rr >> 1;
                    if(query(r, mid) <= b) {
                        id = mid;
                        ll = mid + 1;
                    }
                    else {
                        rr = mid - 1;
                    }
                }
                R = min(R, id);
                // cout << "right " << y << " -> " << x[R] << " " << r << " " << R << " + " << max(0ll, sum[R] - sum[r - 1]) << " " << now << " + " << x[R] - x[y] << "\n";
                if(r <= R) {
                    b += sum[R] - sum[r - 1];
                    r = R + 1;
                    now += x[R] - y;
                    y = x[R];
                }
                else {
                    now += x[r - 1] - y + (x[r] - x[r - 1]) * 2;
                    d = 1;
                    y = x[r - 1];
                }
            }
        }
        cout << b << " ";
    }
    cout << "\n";
}

signed main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> T;
    while(T--) {
        solve();
    }

    return 0;
}