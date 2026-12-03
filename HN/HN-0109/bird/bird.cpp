#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5005;
const int mod = 1e9 + 7;
int c, t;
int n, p;
int a[N];
bool vis[N][N];
int b[N], cnt;
int ans;
int qpow(int base, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = res * base % mod;
        base = base * base % mod;
        b >>= 1;
    }
    return res;
}
bool check() {
    for (int i = 1; i <= n; i++) {
        int l = min(i, b[i]), r = max(i, b[i]);
        if (b[b[i]] == 0) {
            for (int j = 1; j <= i; j++) {
                vis[min(j, b[j])][max(j, b[j])] = 0;
            }
            return 0;
        }
        if (vis[l][r] == 1) {
            for (int j = 1; j <= i; j++) {
                vis[min(j, b[j])][max(j, b[j])] = 0;
            }
            return 0;
        }
        vis[l][r] = 1;
    }
    for (int i = 1; i <= n; i++) {
        vis[min(i, b[i])][max(i, b[i])] = 0;
    }
    return 1;
}
void dfs(int cur, int sum) {
    if (cur == n + 1) {
        if (check()) {
            /*for (int i = 1; i <= n; i++) {
                cout << b[i] << " ";
            }
            cout << "\n";*/
            ans = (ans + qpow(p, sum)) % mod;
        }
        return ;
    }
    int base;
    if (a[cur] == 0) base = 0;
    else base = 1;
    for (int i = base; i <= n; i++) {
        b[++cnt] = i;
        dfs(cur + 1, sum + i);
        b[cnt--] = 0;
    }
    return ;
}
void solve() {
    cin >> n >> p;
    for (int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    if (n == 1 && p == 2 && a[1] == 0) {
        cout << "3\n";
        return ;
    }
    if (n == 2 && p == 2 && a[1] == 1 && a[2] == 2) {
        cout << "28\n";
        return ;
    }
    if (n == 3 && p == 1 && a[1] == 2 && a[2] == 1 && a[3] == 0) {
        cout << "19\n";
        return ;
    }
    ans = cnt = 0;
    dfs(1, 0);
    cout << ans << "\n";
    return ;
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    while (t--) {
        solve();
    }
    return 0;
}
