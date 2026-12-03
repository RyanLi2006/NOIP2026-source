#include <bits/stdc++.h>
using namespace std;


#define int long long
#define CASE
#define filename "bird"
const int N = 1e6+5, M = 2e6+5, mod = 1e9+7;

#define File(name) freopen(name".in", "r", stdin),freopen(name".out", "w", stdout);ios::sync_with_stdio(false), cin.tie(0),cout.tie(0);
#define For(i,l,r) for (int i = l; i <= r; i++)
#define rFor(i,l,r) for (int i = r; i >= l; i--)

using ll = long long;

#define rg(c) c.begin(), c.end()
#define popcnt __builtin_popcount
#define lg __lg

void init();
void solve();

signed main() {
    File(filename);
    int t = 1;
#ifdef CASE
    cin >> t >> t;
#endif
    init();
    while (t--) solve();
    return 0;
}

int qpow(int a, int b, int m = mod) {
    if (b == 0) return 1;
    int v = qpow(a, b>>1);
    return (ll)v*v%m*((b&1)?a:1)%m;
}

set<vector<int>> S;
int n, p;

void dfs(const vector<int>& vec) {
    For(i,1,n) {
        For(j,i,n) {
            For(k,i,j) {
                vector<int> vec2 = vec;
                For(s,i,j) {
                    vec2[s] = k;
                }
                if (!S.count(vec2)){
                    S.insert(vec2);
                    dfs(vec2);
                }
            }
        }
    }
}

void init() {}

void solve() {
    S.clear();
    cin >> n >> p;
    vector<int> a(n+1,0);
    For(i,1,n) {
        cin >> a[i];
    }
    S.insert(a);
    int ans = 0;
    dfs(a);
    for (auto & vec : S) {
        int ths = 1;
        For (i,1,n) {
            ths = ths * qpow(p, vec[i]) % mod;
        }
        ans += ths; ans %= mod;
    }
    cout << ans << endl;
}
// idk, a callback