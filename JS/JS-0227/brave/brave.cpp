#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
constexpr int N = 5e5 + 10;
int c, T;
int n, q, a[N], x[N];
namespace SPC {
    int dp[N], pre[N];
    void solve() {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }
        for (int i = 1; i <= n; i++) {
            cin >> x[i];
        }
        for (int i = 1; i <= n; i++) pre[i] = pre[i - 1] + a[i];
        dp[1] = a[1];
        int tmp = a[1] * 2;
        for (int i = 2; i <= n; i++) {
            if (tmp >= a[i]) {
                dp[i] = dp[i - 1];
                tmp += a[i];
            } else {
                dp[i] = dp[i - 1] + a[i] - tmp;
                tmp += a[i] * 2 - tmp;
            }
        }
        int b, pos, t;
        while (q--) {
            cin >> b >> pos >> t;
            int l = 1, r = n, mid, ans = 0;
            while (l <= r) {
                mid = (l + r) / 2;
                if (dp[mid] <= b and x[mid] - pos <= t) {
                    ans = mid;
                    l = mid + 1;
                } else {
                    r = mid - 1;
                }
            }
            cout << b + pre[ans] << ' ';
        }
        cout << endl;
    }
    
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr); cout.tie(nullptr);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    cin >> c >> T;
    while (T--) {
        SPC::solve();
    }
    return 0;
}