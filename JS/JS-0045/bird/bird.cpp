#include <bits/stdc++.h>

using namespace std;

using LL = long long;

const int N = 5000 + 10, MOD = 1e9 + 7;

LL n, p, P[N], a[N], b[N], c[N], ans;

bool check() {
    for(int i = 0; i < n; i++) c[i] = b[i];
    for(int t = 0; t < n * 2; t++) {
        int f = 0;
        for(int i = 0; i < n; i++) {
            if(c[i] == i + 1) {
                f = 1;
                int l = i;
                for(; l >= 0 && c[l] == c[i]; l++);
                l++;
                int r = i;
                for(; r < n && c[r] == c[i]; r++);
                r--;
                int d;
                if(l == 0 && r == n - 1) return true;
                if(l == 0) d = c[r + 1];
                else       d = c[l - 1];
                for(int j = l; j <= r; j++) c[j] = d;
            }
        }
        if(f == 0) return false;
        for(int i = 0; i < n; i++) if(c[i] != a[i]) f = 0;
        if(f == 1) return true;
    }
    return false;
}

void dfs(int k) {
    if(k == n) {
        if(check()) {
            LL res = 1;
            for(int i = 0; i < n; i++) res = res * P[b[i]] % MOD;
            ans = (ans + res) % MOD;
        }
        return;
    }
    for(int i = 0; i <= n; i++) b[k] = i, dfs(k + 1);
}

void solve() {
    cin >> n >> p;
    P[0] = 1;
    for(int i = 1; i <= n; i++) P[i] = P[i - 1] * p % MOD;
    for(int i = 0; i < n; i++) cin >> a[i];
    ans = 0;
    dfs(0);
    cout << ans << "\n";
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    
    ios::sync_with_stdio(false), cin.tie(0);
    int C, T;
    cin >> C >> T;
    while(T--) solve();
    return 0;
}