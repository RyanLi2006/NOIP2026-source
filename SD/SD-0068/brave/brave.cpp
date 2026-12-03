#include <bits/stdc++.h>
using namespace std;

#define int long long

// int a[100005], x[100005];

void solve(int tag) {
    int n, q; cin >> n >> q;
    // cerr << n << "\n";
    // assert(n <= 1e5);
    vector<int> a(n + 1, 0), x(n + 1, 0);
    for (int i = 1;i <= n;i++) cin >> a[i];
    for (int i = 1;i <= n;i++) cin >> x[i];

    if (15 <= tag && tag <= 17) {
        vector<int> suma(n + 1, 0), maxs(n + 1, -1e9);
        for (int i = 1;i <= n;i++) suma[i] = suma[i - 1] + a[i];
        for (int i = 1;i <= n;i++) maxs[i] = max(maxs[i - 1], suma[i] - 2 * suma[i - 1]); 
        while (q--) {
            int b, y, tim; cin >> b >> y >> tim;
            int l = 1, r = n;
            int r_a = 0;
            while (l <= r) {
                int mid = l + r >> 1;
                if (maxs[mid] <= b) {
                    r_a = mid;
                    l = mid + 1;
                }
                else r = mid - 1;
            }
            l = 1, r = n;
            int r_t = 0;
            while (l <= r) {
                int mid = l + r >> 1;
                if (x[mid] - y <= tim) {
                    r_t = mid;
                    l = mid + 1;
                }
                else r = mid - 1;
            }
            cout << suma[min(r_t, r_a)] + b << " ";
        }
        cout << "\n";
        return ;
    }

    while (q--) {
        int b, r, y; cin >> b >> y >> r;
        // if (tag) cerr << " " << b << " " << y << " " << r << "\n";
        stack<int> pre, suf;
        auto it = lower_bound(x.begin() + 1, x.end(), y);
        if (it == x.end()) {
            cout << b << " ";
        }
        else {
            int sep = it - x.begin();
            for (int i = 1;i < sep;i++) pre.push(i);
            for (int i = n;i >= sep;i--) suf.push(i);
            int flag = 1; // 1: -> suf  0: <- pre
            int atk = b, pos = y, tim = r;
            // cout << atk << " " << sep << " " << tim << "\n";
            while (pre.size() || suf.size()) {
                // cout << atk << " " << pos << " " << tim << "\n";
                if (tim < 0) break;
                if (flag) {
                    if (suf.empty()) break;
                    int cur = suf.top();
                    // cout << cur << " " << flag << ":\n";
                    tim -= abs(x[cur] - pos);
                    if (tim < 0) break;
                    pos = x[cur];
                    // cout << tim << " " << pos << "\n";
                    // cout << a[cur] << " " << atk << "\n";
                    if (a[cur] > atk) {
                        flag = 0;
                        if (pre.size() && atk < a[pre.top()]) break;
                    }
                    else atk += a[cur], suf.pop();
                }
                else {
                    if (pre.empty()) break;
                    int cur = pre.top();
                    // cout << cur << " " << flag << ":\n";
                    tim -= abs(x[cur] - pos);
                    if (tim < 0) break;
                    pos = x[cur];
                    // cout << tim << " " << pos << "\n";
                    // cout << a[cur] << " " << atk << "\n";
                    if (a[cur] > atk) {
                        flag = 1;
                        if (suf.size() && atk < a[suf.top()]) break;
                    }
                    else atk += a[cur], pre.pop();
                }
            }
            cout << atk << " ";
        }
    }
    cout << "\n";
}

/* 
0 1
6 6
30  2  1 2 1 1 
-6 -4 -2 0 2 4 
 1 -1 14
 1 -1 15
 1 -1 16
 1 -1 1000
 1 -1 1000
 2 -1 1000
 */

// 6 7 7 8 8 6

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int c, T; cin >> c >> T;
    int cnt = 0;
    while (T--) {
        solve(c);
    }
    return 0;
}
