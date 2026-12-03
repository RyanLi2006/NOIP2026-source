#include <bits/stdc++.h>

using namespace std;
using ll = long long;

constexpr int N = 5.6e3 + 5, P = 1e9 + 7;

int c, n, p, a[N], pw[N * N >> 1], b[N];

ll ans = 0;

void dfs(int pos, int sum) {
    if (pos > n) {
        ans = (ans + pw[sum]) % P;
        return ;
    }
    for (int i = (a[pos] == 0 ? 0 : 1); i <= n; ++i) {
        bool flag = false;
        for (int j = 1; j < pos; ++j) {
            if (b[j] >= pos && i <= j) { 
                // cout << pos << " tries " << i << " but " << j << ' ' << b[j] << " let this WA\n";
                flag = true; break; 
            } 
        }
        if (flag) continue;
        b[pos] = i;
        dfs(pos + 1, sum + i);
    }
}

void solve() {
    cin >> n >> p; ans = 0;
    for (int i = 1; i <= n; ++i) 
        cin >> a[i];
    pw[0] = 1; for (int i = 1; i <= 1.3e7; ++i) pw[i] = (ll)pw[i - 1] * p % P;
    dfs(1, 0);
    cout << ans << '\n';
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    
    int T; cin >> c >> T;
    while (T--) solve();
}