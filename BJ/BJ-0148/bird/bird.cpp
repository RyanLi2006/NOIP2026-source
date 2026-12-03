#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005, mod = 1e9 + 7;
int n, p, ans;
map<vector<int>, bool> mp;
int qpow(int x, int y) {
    int res = 1;
    while (y) {
        if (y & 1) res = res * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}
void dfs(vector<int> b) {
    int sum = 0;
    for (int i = 0; i < n; i++) sum += b[i];
    ans = (ans + qpow(p, sum)) % mod;
    mp[b] = 1;
    vector<int> tmp = b, ttmp;
    for (int x = 1; x <= n; x++) {
        tmp = b;
        for (int l = x; l >= 1; l--) {
            tmp[l - 1] = x;
            // cerr << "b" << x << "b"; for (int i = 0; i < n; i++) cerr << tmp[i] << ' '; cerr << '\n';
            ttmp = tmp;
            for (int r = x; r <= n; r++) {
                ttmp[r - 1] = x;
                // cerr << "b" << x << "b"; for (int i = 0; i < n; i++) cerr << tmp[i] << ' '; cerr << '\n';
                if (!mp[ttmp]) dfs(ttmp);
            }
        }
    }
}
void pd() {
    cin >> n >> p;
    vector<int> a;
    mp.clear();
    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        a.push_back(x);
    }
    ans = 0;
    dfs(a);
    cout << ans << '\n';
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    int c, t;
    cin >> c >> t;
    while (t--) pd();
    return 0;
}