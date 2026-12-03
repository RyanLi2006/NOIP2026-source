#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 10;
int C, T, n, q, a[N], b[N], pre[N], suf[N];
vector<int> e[N];
void solve() {
    cin >> n >> q;
    for (int i = 1; i <= n; ++i) cin >> a[i] >> b[i];
    for (int i = 1, u, v; i < n; ++i) cin >> u >> v;
    pre[0] = suf[n + 1] = 0;
    pre[1] = min(a[1], b[1]), suf[n] = min(a[n], b[n]);
    for (int i = 2; i <= n; ++i) {
        
    }
}
signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> C >> T;
    while (T--) solve();
}