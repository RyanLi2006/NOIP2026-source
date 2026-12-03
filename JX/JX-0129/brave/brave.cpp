#include <bits/stdc++.h>

#define int long long

using namespace std;

const int MAX_N = 5e5 + 5;

int c, T;
int n, q;
int a[MAX_N], x[MAX_N];
int r;
int ans, flag;
map <long long, bool> cnt, vis;
map <long long, int> val;

void dfs (int y, int b, int t, int fl) {
    if (flag) return;
    if ((fl == -1 && y < x[1]) || (fl == 1 && y > x[n]) || t > r) {
        flag = 1;
        ans = b;
        return;
    }

    if (cnt[y] && !vis[y]) {
        if (b >= val[y]) {
            b += val[y];
            vis[y] = 1;
            dfs (y + fl, b, t + 1, fl);
        } else {
            fl = -fl;
            dfs (y + fl, b, t + 1, fl);
        }
    } else dfs (y + fl, b, t + 1, fl);
}

void solve () {
    cin >> n >> q;
    //int maxx = -1, sum = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
        //maxx = max (maxx, a[i]);
        //sum += a[i];
    }
    for (int i = 1; i <= n; i++) { cin >> x[i]; cnt[x[i]] = 1; }
    for (int i = 1; i <= n; i++) val[x[i]] = a[i];
    for (int i = 1, b, y; i <= q; i++) {
        cin >> b >> y >> r;
        //if (b > maxx && r >= (x[n] + x[n] - x[1])) { cout << sum << " "; continue; }
        flag = ans = 0;
        for (int i = 1; i <= n; i++) vis[x[i]] = 0;
        dfs (y, b, 0, 1);
        cout << ans << " ";
    }
    cout << "\n";
    for (int i = 1; i <= n; i++) cnt[x[i]] = 0;
}

signed main () {
    freopen ("brave.in", "r", stdin);
    freopen ("brave.out", "w", stdout);

    ios::sync_with_stdio (false);
    cin.tie (0); cout.tie (0);

    cin >> c >> T;
    while (T--) solve ();
    return 0;
}
