#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e5 + 5;
int c, t;
int n, q;
int a[N], x[N];
void solve() {
    int b, y, R;
    cin >> b >> y >> R;
    int l = 0, r = n + 1;
    for (int i = 1; i <= n; i++) {
        if (x[i] <= y) l = i;
        if (r == n + 1 && x[i] >= y) r = i;
    }
    int dir = 1;
    int pos = y;
    int tim = R;
    int ans = b;
    while (1) {
        //cout << pos << " " << dir << " " << l << " " << r << " " << tim << " " << ans << "\n";
        int id = (dir == 1 ? r : l);
        if (ans < a[l] && ans < a[r]) break;
        if (id >= n + 1 || id <= 0) break;
        int dis = abs(x[id] - pos);
        if (dis > tim) break;
        tim -= dis;
        pos = x[id];
        if (a[id] <= ans) {
            ans += a[id];
            if (dir == 1) r++;
            else l--;
        } else {
            dir ^= 1;
        }
    }
    cout << ans << " ";
    return ;
}
int pre[N];
int lst[N];
void solveC() {
    int b, y, R;
    cin >> b >> y >> R;
    int lt = 1, rt = n, Max = -1;
    while (lt <= rt) {
        int mid = (lt + rt) >> 1;
        int dis = x[mid] - y;
        int lea = lst[mid];
        if (R >= dis && lea <= b) {
            lt = mid + 1;
            Max = mid;
        } else {
            rt = mid - 1;
        }
    }
    if (Max == -1) cout << b << " ";
    else cout << b + pre[Max] << " ";
    return ;
}
void groupC() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        pre[i] = pre[i - 1] + a[i];
    }
    for (int i = 1; i <= n; i++)
        cin >> x[i];
    lst[1] = a[1];
    for (int i = 2; i <= n; i++) {
        int now = lst[i - 1] + pre[i - 1];
        if (now >= a[i]) lst[i] = lst[i - 1];
        else lst[i] = lst[i - 1] + a[i] - now;
    }
    while (q--) {
        solveC();
    }
    cout << "\n";
    return ;
}
void group() {
    cin >> n >> q;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    for (int i = 1; i <= n; i++) {
        cin >> x[i];
    }
    while (q--) {
        solve();
    }
    cout << "\n";
    return ;
}
signed main() {
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    while (t--) {
        if (c >= 15 && c <= 17) {
            groupC();
            continue;
        }
        group();
    }
    return 0;
}
/*
6 6
30 8 2 1 1 1
-6 -4 -2 0 2 4
5 1 2
5 1 3
5 1 4
4 1 1000
5 1 1000
6 1 1000
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/
