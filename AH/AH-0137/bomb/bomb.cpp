#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, T;
int n, q;
const int N=5e+5+5;
vector<int> g[N];
int a[N], b[N]; bool cut[N], vis[N];
int ans;
void clear(){
    for(int i = 1; i <= n; i++) g[i].clear();
}
int o[N];
int mx[N], se[N];
int C(int u, int op){
    if(op > n){
        for(int i = 1; i <= n; i++) mx[i] = se[i] = 0;
        queue<int> q;
        for(int i = 1; i <= n; i++) if(!cut[i])
    }
    vis[u] = true;
    if(o[op] == 1){
            // walk
        for(int v:g[u]){
            if(!cut[v]) {
                vis[v] = cut[v] = true;
                C(v, op+1);
                vis[v] = cut[v] = false;
            }
            else C(v, op+1);
        }
    }
    else{
        for(int v = 1; v <= n; v++) if(vis[v] && v != u) C(v, op+1);
    }
}
int check(){
    int ret = 1e18;
    for(int st = 1; st <= n; st++){
        for(int i = 1; i <= n; i++) vis[i] = cut[i] = false;
        ret = min(ret, C(st, 1));
    }
    return ret;
}
void dfs(int x, int v, int mxx){
    o[x] = v;
    if(x == mxx){
        ans = min(ans, check());
        return ;
    }
    dfs(x+1, 0);
    dfs(x+1, 1);
}
void sol(){
    clear();
    cin >> n >> q;
    for(int i = 1; i <= n; i++) cin >> a[i] >> b[i];
    for(int i = 1; i < n; i++){
        int u, v; cin >> u >> v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    while(q--){
        ans = 1e18;
        int w, r; cin >> w >> r;
        dfs(0, 0, w+r);
        cout << ans << '\n';
    }
}
signed main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out","w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);
    cin >> c >> T;
    while(T--) sol();
    return 0;
}
