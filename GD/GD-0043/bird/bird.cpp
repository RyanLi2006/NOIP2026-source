#include <bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(0), cin.tie(0), cout.tie(0)
using namespace std;
const int N = 8, mod = 1e9 + 7;
int T, n, p, a[N], aa[N], ans;
bool vis[N], vv[N][N][N][N][N][N];
struct node {
    int a, b, c;
};
vector<node> vec;
int qpow(int x, int y) {
    int ret = 1;
    for (; y; y >>= 1, x = x * x % mod)
        if (y & 1)
            ret = ret * x % mod;
    return ret;
}
void dfs(int step) {
    if (step >= n) {
        for (int i = 1; i <= n; i++) a[i] = aa[i];
        for (auto [x, y, z] : vec)
            for (int i = y; i <= z; i++) a[i] = x;
        if (vv[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]])
            return;
        vv[a[1]][a[2]][a[3]][a[4]][a[5]][a[6]] = true;
        int ret = 1;
        for (int i = 1; i <= n; i++) {
            ret = ret * qpow(p, a[i]) % mod;
        }
        ans = (ans + ret) % mod;
        return;
    }
    for (int i = n; i; i--) {
        if (vis[i])
            continue;
        vis[i] = true;
        dfs(step + 1);
        for (int l = i; l; l--)
            for (int r = i; r <= n; r++) {
                vec.push_back({i, l, r});
                dfs(step + 1);
                vec.pop_back();
            }
        vis[i] = false;
    }
}
void solve() {
    cin >> n >> p;
    for (int i = 1; i <= n; i++)
        cin >> aa[i];
    memset(vv, 0, sizeof vv);
    memset(a,0,sizeof a);
    ans = 0;
    dfs(0);
    cout << ans << "\n";
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    IOS;
    cin >> T >> T;
    while (T--)
        solve();
    return 0;
}