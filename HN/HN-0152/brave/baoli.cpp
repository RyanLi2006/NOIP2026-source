#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 10;
int n, q, a[N], x[N];
int lsh[N];
int get(int x) {
    return lsh[x];
}



bool vis[N];
void solve() {
    while (q--) {
        for (int i = 1; i <= n; ++i) {
            vis[i] = 0;
        }
        int b, y, r;
        cin >> b >> y >> r;
        int now = y, val = b;
        bool f = 1;//0 left / 1 right
        for (int t = 0; t <= r; ++t) {
            // cout << "debug " << t << ' ' << now << ' ' << val << '\n';
            int id = -1;
            for (int i = 1; i <= n; ++i) {
                if (vis[i]) continue;
                if (x[i] == now) {
                    id = i;
                    break;
                }
            }
            if (id != -1) {
                if (val >= a[id]) {
                    val += a[id];
                    vis[id] = 1;
                }else {
                    f = !f;
                }
            }
            if (f) {
                now++;
            }else {
                now--;
            }
        }
        cout << val << ' ';
    }
    cout << '\n';
}


void work() {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; ++i) {
        cin >> x[i];
        // lsh[i] = x[i];
    }
    // sort(lsh + 1, lsh + n + 1);
    // int m = unique(lsh + 1, lsh + n + 1) - lsh - 1;
    // for (int i = 1; i <= n; ++i) {
    //     x[i] = lower_bound(lsh + 1, lsh + m + 1, x[i]) - lsh;
    // }
    // if (n <= 4 && q <= 4) {
        solve();
        // return ;
    // }
}
signed main() {
    freopen("brave2.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int C, T;
    cin >> C >> T;
    while (T--) {
        work();
    }
}