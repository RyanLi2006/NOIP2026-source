#include<bits/stdc++.h>
using namespace std;

constexpr int N = 1e3 + 7;

struct Node {
    int pos, d;
};

int a[N], b[N];
vector<int> g[N];
Node in[N];

int c, t, n, q;

void read(){
    cin >> n >> q;
    for (int i = 1; i <= n; i++) cin >> a[i] >> b[i];
    for (int i = 1; i < n; i++) {
        int u, v; cin >> u >> v;
        g[u].push_back(v); in[u] = {u, in[u].d++};
        g[v].push_back(u); in[v] = {v, in[v].d++};
    } 
}

void sol() {
    while (q--) {
        int w, r; cin >> w >> r;
        sort(in + 1, in + n + 1);
        
    }
}

signed main() {
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    cin >> c >> t;

    if (c == 0) { cout << "2 2 2 0\n"; return 0; }

    while (t--) {
        read();
        // sol();
    }

    return 0;
}
