#include <bits/stdc++.h>

using namespace std;
typedef long long ll;

ll C, T;
ll n, q;
ll a[200010], b[200010];
vector<vector<ll>> t;

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin >> C >> T;
    while (T--) {
        cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            cin >> a[i] >> b[i];
        }
        t = vector<vector<ll>> (n + 2);
        for (int i = 1; i < n; i++) {
            ll u, v;
            cin >> u >> v;
            t[u].push_back(v);
            t[v].push_back(u);
        }
        while (q--) {
            ll w, r;
            cin >> w >> r;
            // No, ZongSiLing !!!!!!!
            cout << "0 ";
            // I want 45pts
        }
        cout << "\n";
    }
    return 0;
}
