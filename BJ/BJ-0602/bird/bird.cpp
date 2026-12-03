#include <bits/stdc++.h>
using namespace std;
#define int long long
const int maxn = 5e3 + 10;
const int P = 1e9 + 7;
const int H = 1e9 + 11;
const int seed = 191;
int c, t, n, p, ans, ccc;
vector<int> a;
unordered_map<int, int> cnt;
inline int Hash(const vector<int> &v) {
    int res = 0;
    for (int i = 0; i < n; i++) res = (res * seed + v[i]) % H;
    return res;
}
inline int qpow(int x, int y) {
    int res = 1;
    while (y) {
        if (y & 1) res = res * x % P;
        x = x * x % P;
        y >>= 1;
    }
    return res;
}
inline void dfs(vector<int> v) {
    int h = Hash(v);
    if (cnt[h] == 1) return;
    if (cnt[h] == 0) {
        int sum = 0;
        for (int i = 0; i < n; i++) sum += v[i];
        ans = (ans + qpow(p, sum)) % P;
    } 
    cnt[h]++;
    const vector<int> vec = v;
    for (int l = 0; l < n; l++) 
        for (int r = l; r < n; r++) {
            for (int x = l + 1; x <= r + 1; x++) {
                v = vec;
                for (int i = l; i <= r; i++) v[i] = x;
                dfs(v);
            }
        }
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin >> c >> t;
    while (t--) {
        cin >> n >> p;
        a.resize(n);
        int sum = 0; ans = 0;
        for (int i = 0; i < n; i++) {
            cin >> a[i];
            sum += a[i];
        }
        dfs(a);
        cout << ans << "\n";
    }
    return 0;
}