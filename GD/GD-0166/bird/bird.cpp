#include <bits/stdc++.h>
#define int long long
using namespace std;

const int mod = 1e9 + 7;
#define info array <int, 6>
int n, p, ans, pw[100]; info a; map <info, int> vis;
void calc(info &x) {
    int sum = 0;
    for (int i = 0; i < 6; i++) sum += x[i];
    (ans += pw[sum]) %= mod;
}

signed main() {
	freopen("bird.in", "r", stdin); freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(false); cin.tie(nullptr);
    int _, T; for (cin >> _ >> T; T--; ) {
        cin >> n >> p; ans = 0; vis.clear();
        for (int i = pw[0] = 1; i <= n * n; i++) pw[i] = pw[i - 1] * p % mod;
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = n; i < 6; i++) a[i] = 0;
        queue <info> q; q.push(a); calc(a); vis[a] = 1;
        while (!q.empty()) {
            info t = q.front(); q.pop();
            for (int l = 0; l < n; l++) {
                for (int x = l; x < n; x++) {
                    for (int r = x; r < n; r++) {
                        info b = t;
                        for (int i = l; i <= r; i++) b[i] = x + 1;
                        if (!vis.count(b)) q.push(b), calc(b), vis[b] = 1;
                    }
                }
            }
        } cout << ans << '\n';
    }
	return 0;
}