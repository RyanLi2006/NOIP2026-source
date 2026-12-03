#include <bits/stdc++.h>
using namespace std;

const int N = 2005;
int n, q;
int a[N], b[N];
vector<int> g[N];
int dep[N], sz[N];
bool vis[N];

void calc(int u, int fa){
    dep[u] = dep[fa] + 1;
    sz[u] = 1;
    for(int v : g[u]){
        if(v == fa) continue;
        calc(v, u);
        sz[u] += sz[v];
    }
}

int dfs(int u, int fa, int r, int w){

    if(r) ans = max(ans, )
}

signed main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c, t;
    cin >> c >> t;
    while(t--){
        cin >>> n >> q;
        for(int i = 1;i <= n;i++) cin >> a[i] >> b[i];
        for(int i = 1;i < n;i++){
            int u, v;
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while(q--){
            cin >> w >> r;
            cout << w << '\n';
        }
    }
    return 0;
}
