#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int a, b;
int p[1000], q[1000], m;
ll ans;
void dfs(int x, ll d) {
    if (x > m) {
        // a+x, b+x 都是 d 的倍数
        int val = d - a % d;
        if (val == d) val = 0;
        ans = min(ans, 1ll * (a + val) * (b + val) / d);
        return ;
    }
    for (int i = 0; i <= q[x]; i++) {
        dfs(x + 1, d);
        d *= p[x];
    }
}
void solve() {
    cin >> a >> b;
    if (a == b) {
        cout << a << "\n";
        return ;
    }
    ans = 1ll * a * b;
    int d = abs(a - b);
    m = 0;
    for (int i = 2; i * i <= d; i++) {
        if (d % i == 0) {
            p[++m] = i;
            q[m] = 0;
            while (d % i == 0) {
                q[m]++;
                d /= i;
            }
        }
    }
    if (d != 1) {
        p[++m] = d;
        q[m] = 1;
    }
    dfs(1, 1);
    cout << ans << "\n";
}
int main() {
    ios::sync_with_stdio(false), cin.tie(0);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int cid, T;
    cin >> cid >> T;
    while (T--) solve();
}