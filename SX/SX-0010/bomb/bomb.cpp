// I am too vegetable.
#include<bits/stdc++.h>
#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/hash_policy.hpp>

using namespace std;

using LL = long long;
using i128 = __int128;

inline int read(){
    int x = 0; bool f = 1; char ch = getchar();
    while(ch < '0' || ch > '9') { if(ch == '-') f = 0; ch = getchar(); }
    while(ch >= '0' && ch <= '9') x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
    return (f ? x : -x);
}

void _main();

int main(){
    freopen("bomb.in", "r", stdin), freopen("bomb.out", "w", stdout);
    int c, t; cin>>c>>t;
    while(t --) _main();
    return 0;
}

const int N = 5e5 + 5;

int n, q;
LL a[N], b[N], ans;
vector<int> ed[N];
bool vis[N], vv[N];
LL mx[N], se[N], d[N];

LL calc(){
    memcpy(vv, vis, (n + 1) * sizeof(bool));
    // for(int i = 1; i <= n; i ++) cout<<vv[i]<<' ';
    // cout<<'\n';
    queue<int> q;
    for(int i = 1; i <= n; i ++) if(!vis[i]){
        d[i] = mx[i] = se[i] = 0;
        for(auto v : ed[i]) if(!vis[v]) d[i] ++;
        if(d[i] <= 1) q.push(i);
    }
    LL res = 0;
    while(!q.empty()){
        int u = q.front(); q.pop();
        vv[u] = 1;
        LL k = min(a[u] + mx[u] + se[u], b[u]);
        res = max(res, k); 
        for(auto v : ed[u]) if(!vv[v]){
            d[v] --;
            if(k >= mx[v]) se[v] = mx[v], mx[v] = k;
            else if(k >= se[v]) se[v] = k;
            if(d[v] <= 1) q.push(v);
        }
    }
    return res;
}

void dfs(int u, int w, int r){
    int kkk = vis[u];
    vis[u] = 1;
    ans = min(ans, calc());
    if(w <= 0) return vis[u] = 0, void();
    if(r) for(int i = 1; i <= n; i ++) if(vis[i]){
        dfs(i, w, r - 1);
    }
    for(auto v : ed[u]) if(!vis[v]){
        dfs(v, w - 1, r);
    }
    vis[u] = kkk;
}

void _main(){
    cin>>n>>q;
    for(int i = 1; i <= n; i ++) cin>>a[i]>>b[i];
    for(int i = 1, u, v; i < n; i ++){
        cin>>u>>v; ed[u].push_back(v), ed[v].push_back(u);
    }
    while(q --){
        int w, r; cin>>w>>r;
        w = min(w, n), r = min(r, n);
        ans = (1ll << 60);
        for(int i = 1; i <= n; i ++) {
            dfs(i, w, r);
        }
        cout<<ans<<' ';
    }
    cout<<'\n';
}
/*
0 1
5 1
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
4 2
*/