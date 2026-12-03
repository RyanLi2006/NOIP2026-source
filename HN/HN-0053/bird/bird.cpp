#include <bits/stdc++.h>
#define int long long
#define Pii pair<int, int>
#define Fr first
#define Sc second

using namespace std;

const int kMaxN = 55, Mod = 1e9 + 7;

int f[kMaxN][kMaxN * kMaxN][kMaxN], a[kMaxN], s[kMaxN], n, p, ans;

int P(int a, int b, int ret = 1) {
    for (; b ; b >>= 1, a = a * a % Mod) {
        if (b & 1) ret = ret * a % Mod;
    }
    return ret;
}

void inc(int &x, int y) {
    y %= Mod, x %= Mod;
    x = (x + y) % Mod;
}

void solve() {
    cin >> n >> p;
    for (int i = 0; i <= n; i++) for (int j = 0; j <= n * n; j++) for (int k = 0; k <= n; k++) f[i][j][k] = 0;
    f[0][0][0] = 1;
    for (int i = 1; i <= n; i++) {
        cin >> a[i], s[i] = s[i - 1] + a[i];
        f[i][s[i]][a[i]] = 1;
    }
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= n * n; j++) for (int k = 0; k <= n; k++) if (f[i][j][k]) {
            for (int x = i + 1; x <= n; x++) for (int y = 0; y <= n; y++) {
                if (k == y && a[x] != y && a[i] != y) continue;
                if (y == a[x]) continue;
                if (y <= i && y != a[x]) continue;
                if (x != i + 1 && y == 0) continue;
                int sum = (x - i) * y;
                if (sum + j <= n * n) inc(f[x][sum + j][y], f[i][j][k]);
            }
        }
    }
    ans = 0;
    for (int i = 0; i <= n * n; i++) {
        for (int k = 0; k <= n; k++) {
            ans = (ans + P(p, i) * f[n][i][k] % Mod) % Mod;
        }
    }
    // for (int j = n; j <= n; j++) {
    //     for (int i = 0; i <= n * n; i++) 
    //         for (int k = 0; k <= n; k++) 
    //             cout << j << ' ' << i << ' ' << k << ": " << f[j][i][k] << '\n';

    // }
    cout << ans << '\n';
}

int b[kMaxN];

void dfs(int x) {
    if (x == n + 1) {
        bool flag = 0; int sum = 0;
        for (int i = 1; i <= n; i++) {
            int l = i, r = i;
            sum += b[i];
            if (b[i] == a[i]) continue;
            if (b[i] == 0 && a[i] != 0) flag = 1;
            if (b[i] < i && b[b[i]] > b[i]) flag = 1;
            if (b[i] > i && b[b[i]] < b[i]) flag = 1;
        }
        if (flag == 0) {
            ans = (ans + P(p, sum)) % Mod;
            // for (int i = 1; i <= n; i++) cout << b[i] << ' ';
            // cout << '\n';
        }   
        return;
    }
    for (int i = 0; i <= n; i++) {
        b[x] = i;
        dfs(x + 1);
        b[x] = 0;
    }
}

void solve2() {
    cin >> n >> p, ans = 0;
    for (int i = 1; i <= n; i++) cin >> a[i];
    dfs(1);
    cout << ans << '\n';
}

signed main() { 
    ios:: sync_with_stdio(0), cin.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, T;
    for (cin >> c >> T; T; T--) {
        if (c == 1) solve2();
        else solve();
    }
    return 0;
}
/*
cd "/home/noilinux/HN-0053/bird" && ulimit -s 1024000 && g++ bird.cpp -o bird -Wall -O2 && ./bird
*/