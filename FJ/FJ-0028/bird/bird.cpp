#include <bits/stdc++.h>
#define int long long
using namespace std;
const int P = 1e9 + 7;
const int N = 7; 
int n, p, ans, pw[N * N];
vector <int> a; 
map <vector <int>, bool> f; 
void bfs() {
    queue <vector <int> > q; 
    q.push(a), f[a] = true;
    while (q.size()) {
        vector <int> b = q.front(); q.pop();
        for (int i = 1; i <= n; i++)
            for (int j = i; j <= n; j++)
                for (int k = i; k <= j; k++) {
                    vector <int> c = b;
                    for (int t = i; t <= j; t++) c[t] = k;
                    if (!f[c]) f[c] = 1, q.push(c);
                }
    }
}
inline void solve() {
    int p; cin >> n >> p; pw[0] = 1; 
    for (int i = 1; i <= n * n; i++)
        pw[i] = pw[i - 1] * p % P;
    a.resize(n + 1);
    for (int i = 1; i <= n; i++) cin >> a[i];
    f.clear(); bfs(); int ans = 0;
    for (auto g : f) {
        int s = 0; 
        for (auto i : g.first) s += i;
        ans = (ans + pw[s]) % P;
    }
    cout << ans << '\n';
}
signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout); 
    ios::sync_with_stdio(false);
    cin.tie(0), cout.tie(0);
    int c, T; cin >> c >> T;
    while (T--) solve();
    return 0; 
}