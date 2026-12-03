#include <bits/stdc++.h>
// #define int long long
#define loop(i, a, b) for(int i = (a) ; i <= (int)(b) ; i++)
#define rloop(i, a, b) for(int i = (a) ; i >= (int)(b) ; i--)
#define chkmax(a, b) (a = max(a, b))
#define chkmin(a, b) (a = min(a, b))
#define lowbit(x) ((x) & (-(x)))
typedef long long ll;
using namespace std;
const int N = 1e5 + 5;
const int mod = 1e9 + 7;
namespace subtask1 {
    int n, p, ans;
    array<int, 6> a;
    set<array<int, 6>> s;
    int fpow(ll a, int b) {
        ll res = 1;
        for(a %= mod ; b ; (b >>= 1), (a *= a) %= mod) if(b & 1) (res *= a) %= mod;
        return res;
    }
    int calc(array<int, 6> a) {
        int sum = 0;
        loop(i, 1, n) sum += a[i - 1];
        return fpow(p, sum);
    }
    void dfs(array<int, 6> a) {
        if(s.count(a)) return ;
        s.insert(a);
        (ans += calc(a)) %= mod;
        loop(i, 1, n) loop(l, 1, i) loop(r, i, n) {
            array<int, 6> b;
            loop(j, 1, n) b[j - 1] = a[j - 1];
            loop(j, l, r) b[j - 1] = i;
            dfs(b);
        }
    }
    void solve() {
        cin >> n >> p;
        loop(i, 1, n) cin >> a[i - 1];
        ans = 0, s.clear();
        dfs(a);
        cout << ans << '\n';
    }
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    int c, t; cin >> c >> t; while(t--) {
        subtask1::solve();
    }
    return 0;
}