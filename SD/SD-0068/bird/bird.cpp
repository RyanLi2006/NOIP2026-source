#include <bits/stdc++.h>
using namespace std;

#define int long long
const int MOD = 1e9 + 7;

int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = res * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return res;
}

int a[100000];

void add(int& a, int b) {
    a += b;
    if (a >= MOD) a -= MOD;
}

int n, p;
int tmp[100000], cur[100000];
int cnt[100000];
int check() {
    for (int i = 1;i <= n;i++) tmp[i] = cur[i];
    // for (int i = 1;i <= n;i++) {
    //     if ()
    // }
    for (int tt = 1;tt <= n;tt++) {
        for (int i = 1;i <= n;i++) {
            tmp[0] = tmp[n + 1] = -2;
            if (tmp[i] != -1) {
                int l = i, r = i;
                while (tmp[l - 1] == tmp[i] || tmp[l - 1] == -1) l--;
                while (tmp[r + 1] == tmp[i] || tmp[r + 1] == -1) r++;
                if (l <= tmp[i] && tmp[i] <= r) for (int j = l;j <= r;j++) tmp[j] = -1;
            }
        }
    }
    for (int i = 1;i <= n;i++) {
        if (tmp[i] != -1 && tmp[i] != a[i]) return false;
    }
    return true;
}
void dfs(int pos, int sum) {
    if (pos > n) {
        // for (int i = 1;i <= n;i++) cout << cur[i] << " "; cout << '\n';
        int t = check();
        // cout << "check:" << t << '\n';
        cnt[sum] += t;
        return ;
    }
    for (int i = (a[pos] == 0 ? 0 : 1);i <= n;i++) {
        cur[pos] = i;
        dfs(pos + 1, sum + i);
    }
}

int f[20][400];

void solve() {
    cin >> n >> p;
    for (int i = 1;i <= n;i++) cin >> a[i];
    if (n <= 6) {
        for (int i = 0;i <= n * n;i++) cnt[i] = 0;
        dfs(1, 0);
        int ans = 0;
        for (int i = 0;i <= n * n;i++) {
            add(ans, qpow(p, i) * cnt[i] % MOD);
        }
        cout << ans << '\n';
        return ;
    }
    else {
        vector<int> sum(n + 1, 0);
        for (int i = 1;i <= n;i++) sum[i] = sum[i - 1] + a[i];
        for (int i = 1;i <= n;i++)
            for (int j = 0;j <= n * n;j++)
                f[i][j] = 0;
        f[0][0] = 1;
        for (int i = 1;i <= n;i++) {
            for (int j = 0;j <= n * n;j++) {
                for (int k = 1;k < i;k++) {
                    for (int l = k;l <= min(i, j / (i - k + 1));l++) {
                        // if (i == 2 && j == 2) cout << k - 1 << " " << j - (i - k + 1) * l << " " << f[k - 1][j - (i - k + 1) * l] << "?\n";
                        add(f[i][j], f[k - 1][j - (i - k + 1) * l]);
                    }
                }
                // cout << i << " " << j << " " << f[i][j] << '\n';
                for (int k = i, maxn = -1, minn = 1e9;k >= 1;k--) {
                    maxn = max(maxn, a[k]);
                    minn = min(minn, a[k]);
                    if (sum[i] - sum[k - 1] <= j && (maxn != minn || maxn > i || minn < k)) {
                        // if (i == 2 && j == 2) {
                        //     cout << minn << " " << maxn << "\n";
                        //     cout << k - 1 << " " << j - sum[i] + sum[k - 1] << " " << f[k - 1][j - sum[i] + sum[k - 1]] << "!\n";
                        // }
                        add(f[i][j], f[k - 1][j - sum[i] + sum[k - 1]]);
                    }
                }
                if (a[i] != i) add(f[i][j], f[i - 1][j - i]);
                // if (f[i][j]) cout << i << " " << j << " " << f[i][j] << '\n';
            }
            f[i][i] = 1;
        }
        int ans = 0;
        for (int i = 0;i <= n * n;i++) add(ans, qpow(p, i) * f[n][i] % MOD);
        cout << ans << '\n';
    }
}

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int c, T; cin >> c >> T;
    while (T--) {
        solve();
    }
    return 0;
}