#include <iostream>
#include <vector>
#include <set>
using namespace std;
#define re register
typedef long long ll;
const int maxn = 5000 + 10;
const int mod = 1e9 + 7;
int c, t, n, p, ans, a[maxn], f[maxn], b[maxn];
set<vector<int> > se;
int qpow(int a, int b) {
    int res = 1; for (; b; b >>= 1, a = (ll)a * a % mod)
        if (b & 1) res = (ll)res * a % mod; return res;
}
void dfs(vector<int> v) {
    if (se.count(v)) return; se.insert(v);
    int sum = 0; for (int x : v) sum += x;
    ans = (ans + qpow(p, sum)) % mod; vector<int> a = v;
    for (re int l = 1; l <= n; l++)
        for (re int r = l; r <= n; r++)
            for (re int x = l; x <= r; x++) {
                v = a;
                for (re int i = l; i <= r; i++) v[i - 1] = x;
                dfs(v);
            }
}
int main() {
    ios::sync_with_stdio(false);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> t;
    while (t--) {
        cin >> n >> p; f[0] = b[0] = 1;
        for (re int i = 1; i <= n; i++) cin >> a[i], b[i] = (ll)b[i - 1] * p % mod;
        if (n <= 7) {
            vector<int> v; se.clear(); ans = 0;
            for (re int i = 1; i <= n; i++) v.push_back(a[i]);
            dfs(v); cout << ans << '\n'; continue;
        }
        for (re int i = 1; i <= n; i++) {
            f[i] = (ll)f[i - 1] * b[a[i]] % mod;
            for (re int l = 1; l <= i; l++)
                for (re int x = l; x <= i; x++)
                    if ((a[l] != x && a[i] != x) || (l == x && a[i] != x) || (i == x && a[l] != x))
                        f[i] = (f[i] + (ll)f[l - 1] * qpow(b[x], i - l + 1)) % mod;
        }
        cout << f[n] << '\n';
    }
    return 0;
}