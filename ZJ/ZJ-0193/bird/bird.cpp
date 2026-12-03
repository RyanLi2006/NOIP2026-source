#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3 + 10, mod = 1e9 + 7;
int C, T, n, p, a[N], vis[N], f[17][17], g[17][17], F[17], G[17];
int qpow(int a, int b) {
    int res = 1;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod; b /= 2;
    }
    return res;
}
map<int, bool> mp;
int hsh(vector<int> arr) {
    int res = 0;
    for (int i = 1; i <= n; ++i) {
        res = (res * 131ll % mod + arr[i]) % mod;
    }
    return res;
}
struct node {
    vector<int> vec;
    int sum;
};
void bfs() {
    vector<int> st(n + 1, 0);
    mp.clear();
    int tmp = 0, ans = 0;
    for (int i = 1; i <= n; ++i) st[i] = a[i], tmp += a[i];
    queue<node> q;
    q.push({st, tmp});
    mp[hsh(st)] = 1;
    ans = (ans + qpow(p, tmp)) % mod;
    while (!q.empty()) {
        vector<int> now = q.front().vec;
        int sum = q.front().sum;
        q.pop();
        for (int i = 1; i <= n; ++i) {
            vector<int> v = now, vv;
            int tmpsum = sum;
            for (int j = i; j >= 1; --j) {
                tmpsum += i - v[j], v[j] = i;
                int tt = tmpsum;
                vv = v;
                for (int k = i; k <= n; ++k) {
                    tt += i - vv[k], vv[k] = i;
                    int nh = hsh(vv);
                    if (!mp[nh]) {
                        mp[nh] = 1, ans = (ans + qpow(p, tt)) % mod;
                        q.push({vv, tt});
                    }
                }
            }
        }
    }
    cout << ans << '\n';
}
void solve() {
    cin >> n >> p;
    for (int i = 1; i <= n; ++i) {
        cin >> a[i], vis[i] = (a[i] > 0);
    }
    if (C <= 2) bfs();
    if (C == 3) {
        memset(f, 0, sizeof(f));
        memset(F, 0, sizeof(F));
        for (int i = 1; i <= n; ++i) {
            int sum = 0;
            for (int j = 1; j < i; ++j) {
                f[i][j] = f[i - 1][j] * qpow(p, j) % mod;
                sum = (sum + f[i - 1][j]) % mod;
            }
            f[i][i] = sum * qpow(p, i) % mod;
            F[i] = (sum + f[i][i]) % mod;
        }
        memset(g, 0, sizeof(f));
        for (int i = n; i >= 1; --i) {
            int sum = 0;
            for (int j = i + 1; j <= n; ++j) {
                g[i][j] = g[i + 1][j] * qpow(p, j) % mod;
                sum = (sum + g[i + 1][j]) % mod;
            }
            g[i][i] = sum * qpow(p, i) % mod;
            G[i] = (sum + g[i][i]) % mod;
        }
        int ans = (G[1] + F[n]) % mod;
        for (int i = 1; i < n; ++i) {
            ans = (ans + F[i] * G[i + 1] % mod) % mod;
        }
        cout << ans << '\n';
    }
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    cin >> C >> T;
    while (T--) solve();
}
