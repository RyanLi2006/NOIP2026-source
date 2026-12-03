#include <bits/stdc++.h>
#define sz(x) (int)x.size()
#define eb emplace_back
#define pb push_back
#define mpr make_pair
using namespace std;
typedef long long ll;
typedef pair<int, int> pii;
// mt19937 rnd(chrono::steady_clock::now().time_since_epoch().count());
const int N = 2e5 + 5;
// const int/ll inf = 2e9;
// const int MOD = 998244353;
int a[N], b[N];
vector<int> g[N];
void solve(){
    int n, q; cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
    for (int i = 1; i < n; i++){
        int u, v; cin >> u >> v;
        g[u].eb(v); g[v].eb(u);
    }
    sort(a + 1, a + n + 1);
    while (q--){
        ll w, j; cin >> w >> j;
        w = min(w, (ll)n - 1);
        cout << a[n - w - 1] << " ";
    }
    cout << '\n';
}
int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false); cin.tie(0);
    int C, T = 1;
    cin >> C >> T;
    while (T--) solve();
    return 0;
}