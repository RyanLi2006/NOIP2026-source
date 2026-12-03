#include<bits/stdc++.h>
#define in inline 
#define int long long 

using namespace std;
const int M = 2e5 + 5;
int c, T, n, q, a[M], b[M];
vector<int> tr[M];

in void solve() {
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
    for(int i = 1; i < n; i++) {
        int u, v; cin >> u >> v;
        tr[u].push_back(v);
        tr[v].push_back(u);
    }
    while(q--) {
        int w, r, ans = 1e18; cin >> w >> r;
        if(w >= n) { cout << 0 << " "; continue; }
        for(int i = 1; i <= n; i++) ans = min(ans, a[i] + min(a[i], a[i - 1]));
        cout << ans << " ";
    }
    cout << '\n';
}

signed main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cin >> c >> T;
    while(T--) solve();
    return 0;
}