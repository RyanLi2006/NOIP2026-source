#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 10;
int n, q, a[N], x[N];
int lsh[N];
int get(int x) {
    return lsh[x];
}

int b[N], y[N], r[N];

bool vis[N];
void solve() {
    for (int qq = 1; qq <= q; ++qq) {
        for (int i = 1; i <= n; ++i) {
            vis[i] = 0;
        }
        int now = y[qq], val = b[qq];
        bool f = 1;
        for (int t = 0; t <= r[qq]; ++t) {
            int id = -1;
            for (int i = 1; i <= n; ++i) {
                if (vis[i]) continue;
                if (x[i] == now) {id = i;break;}
            }
            if (id != -1) {
                if (val >= a[id]) {
                    val += a[id];
                    vis[id] = 1;
                }else {f ^= 1;}
            }
            if (f) {now++;}
            else {now--;}
        }cout << val << ' ';
    }cout << '\n';
}

// int s[N];
// void solve2() {
//     for (int i = 1; i <= n; ++i) {
//         s[i] = s[i - 1] + a[i];
//     }
//     for (int qq = 1; qq <= q; ++qq) {
//         int st = y[qq], val = b[qq], tim = r[qq];
//         tim -= (x[1] - st);
//         if (tim < 0) {
//             cout << "0 ";
//             continue;
//         }
//         int l = 1, r = n, id = -1;
//         while (l <= r) {
//             int mid = (l + r) >> 1;
//             if (x[mid] <= x[1] + tim) {
//                 l = mid + 1;
//                 id = mid;
//             }else {
//                 r = mid - 1;
//             }
//         }
//         l = 1, r = id;
//         int ans = 0;
//         while (l <= r) {
//             int mid = (l + r) >> 1;
//             if (s[mid - 1] + val < a[mid]) {
//                 ans = mid;
//                 l = mid + 1;
//             }else r = mid - 1;
//         }
//         cout << val + s[ans - 1] << ' ';
//     }
// }

void work() {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) {
        vis[i] = 0;
        // s[i] = 0;
    }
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
    bool flagA = 0, flagB = 0;
    for (int i = 1; i <= q; ++i) {
        cin >> b[i] >> y[i] >> r[i];
        if (r[i] > 1000) {
            flagA = 1;
        }
        if (y[i] >= x[1]) {
            flagB = 1;
        }
    }
        solve();
    // if (!flagB) {
    //     solve2();
    //     return ;
    // }
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int C, T;
    cin >> C >> T;
    while (T--) {
        work();
    }
}
//12 pts