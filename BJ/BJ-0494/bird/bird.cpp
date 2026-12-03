#include <bits/stdc++.h>
using namespace std;

#define int long long

const int mod = 1000000007;

bool vis[6000005];

int a[15], n, p, ans, c, t;

int pow2(int a, int b) {
    a %= mod;
    int mul = 1;
    while(b) {
        if(b & 1) {
            mul *= a;
            mul %= mod;
        }
        a *= a;
        a %= mod;
        b >>= 1;
    }
    return mul;
}
int gt() {
    int x = 1;
    for (int i = 1; i <= n; ++i) x = x * 10 + a[i];
    return x;
}
void dfs() {
    int x = gt();
    if(vis[x]) return;
    vis[x] = 1;
    //for (int i = 1; i <= n; ++i) cout << a[i] << " ";
    //cout << "\n";
    int sum = 0;
    for (int i = 1; i <= n; ++i) sum += a[i];
    ans += pow2(p, sum);
    ans %= mod;
    for (int l = 1; l <= n; ++l) {
        for (int r = l; r <= n; ++r) {
            for (int k = l; k <= r; ++k) {
                int b[15];
                for (int i = l; i <= r; ++i) b[i] = a[i];
                for (int i = l; i <= r; ++i) a[i] = k;
                dfs();
                for (int i = l; i <= r; ++i) a[i] = b[i];
            }
        }
    }
    return;
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while(t--) {
        cin >> n >> p;
        for (int i = 1; i <= n; ++i) {
            cin >> a[i];
        }
        memset(vis, 0, sizeof(vis));
        ans = 0;
        dfs();
        cout << ans << "\n";
    }
    return 0;
}
