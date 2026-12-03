#include <bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x, int y) {
    if (!y) return x;
    return gcd(y, x % y);
}
int a, b, ans;
vector <pair <int, int> > dlist;
void solve(int dep = 0, int dd = 1) {
    if (dep == dlist.size()) { // 处理
        int x = (dd - a % dd) % dd;
        ans = min(ans, (a + x) / dd * (b + x));
        return;
    }
    int div = dlist[dep].first, cnt = dlist[dep].second;
    for (int i = 0, mul = 1; i <= cnt; i++, mul *= div) solve(dep + 1, dd * mul); 
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, T;
    cin >> c >> T;
    while (T--) {
        dlist.clear();
        ans = 2e18;
        cin >> a >> b;
        if (a == b) {
            cout << a << '\n';
            continue;
        }
        int dif = abs(a - b);
        for (int i = 2; i * i <= dif; i++) {
            int cnt = 0;
            while (dif % i == 0) cnt++, dif /= i;
            if (cnt) dlist.emplace_back(make_pair(i, cnt));
        }
        if (dif > 1) dlist.emplace_back(make_pair(dif, 1));
        solve();
        cout << ans << '\n';
    }
    return 0;
}