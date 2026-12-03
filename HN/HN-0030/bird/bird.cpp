#include <bits/stdc++.h>

using namespace std;
using ll = long long;

const int N = 5010, M = 1e6 + 10, mod = 1e9 + 7;

int tp, T, n, p, a[N], cnt[N];
ll ans;
bool f[M];

void dfs() {
    int k = 0;
    for (int i = 1; i <= n; i++) k = k * (n + 1) + a[i];
    if (f[k]) return ;
    f[k] = 1; vector<int> tmp(n + 1);
    int sum = 0;
    for (int i = 1; i <= n; i++) sum += a[i];
    cnt[sum]++;
    for (int i = 1; i <= n; i++) tmp[i] = a[i];
    for (int l = 1; l <= n; l++) {
        for (int r = l; r <= n; r++) {
            for (int x = l; x <= r; x++) {
                for (int pos = l; pos <= r; pos++) a[pos] = x;
                dfs();
                for (int pos = l; pos <= r; pos++) a[pos] = tmp[pos];
            }
        }
    }
}

void Solve() {
    cin >> n >> p;
    for (int i = 1; i <= n; i++) cin >> a[i];
    ans = 0, dfs(); ll pw = 1;
    for (int i = 0; i <= n * n; i++) {
        (ans += cnt[i] * pw) %= mod, (pw *= p) %= mod, cnt[i] = 0;
    }
    cout << ans << '\n';
    fill(f, f + M, 0);
}

int main() {
    ios::sync_with_stdio(0), cin.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> tp >> T;
    while (T--) Solve();
    return 0;
}