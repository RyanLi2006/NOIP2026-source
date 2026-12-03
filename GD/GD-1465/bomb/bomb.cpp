#include <bits/stdc++.h>

const long long IMX = 1ll << 30;
const long long LMX = 1ll << 60;

#define fst first
#define snd second

using namespace std;
using ll = long long;
using ld = long double;
const int N = 200005;
int Testid, T, n, q;
int a[N], b[N];
vector <int> G[N];
int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios :: sync_with_stdio(0);
    cin.tie(nullptr);
    cin >> Testid >> T;
    while (T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) cin >> a[i] >> b[i], G[i].clear();
        for (int i = 1; i < n; i++) { int u, v; cin >> u >> v, G[u].push_back(v), G[v].push_back(u); }
        sort(b + 1, b + 1 + n);
        while (q--) {
            int w, r; cin >> w >> r;
            if (n - w - 1 <= 0) cout << "0 ";
            else cout << b[n - w - 1] << ' ';
        }
        cout << '\n';
    }
    return 0;
}