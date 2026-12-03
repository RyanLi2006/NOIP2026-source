#include<bits/stdc++.h>
using namespace std;
using ll = long long;

#define sc if(DEBUG) cerr
const bool DEBUG = false;

const int N = 2e5 + 5;

int n, q, a[N], b[N];
vector<int> edge[N];

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    cin.tie(nullptr) -> sync_with_stdio(false);

    cin >> n >> q;
    for(int i = 1; i <= n; ++i) cin >> a[i] >> b[i];
    for(int i = 1; i < n; ++i) {
        int u, v; cin >> u >> v;
        edge[u].push_back(v);
        edge[v].push_back(u);
    }
 
    while(q--) {
        int w, r; cin >> w >> r;

        cout << 0 << " \n"[q == 0];
    }

    return 0;
}
