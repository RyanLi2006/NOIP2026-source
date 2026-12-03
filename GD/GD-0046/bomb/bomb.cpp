#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MAXN 13

int cid, t, n, q; int a[MAXN], b[MAXN], val[1<<12]; vector<int> e[MAXN];
int ans[MAXN][2], dp[MAXN], g[MAXN], fa[MAXN];
bool vis[MAXN]; int ad[MAXN];

void sol(int x, int f){
    dp[x] = a[x]; g[x] = 0; vector<int> vec; for (auto j: e[x]) if (j != f && !vis[j]) sol(j, x), vec.push_back(dp[j]), g[x] = max(g[x], g[j]);
    sort(vec.begin(), vec.end(), greater<>());
    if (vec.size() == 1) dp[x] += vec[0]; else if (vec.size() >= 2) dp[x] += vec[0]+vec[1]; dp[x] = min(dp[x], b[x]); g[x] = max(g[x], dp[x]);
}

void dfs1(int x, int f){fa[x] = f; ad[x] |= 1<<(x-1); for (auto j: e[x]) if (j ^ f) dfs1(j, x), ad[x] |= ad[j];}
void dfs(int x, int f){
    vis[x] = 1; for (int i(1); i<=n; ++i) if (!(ad[x]>>(i-1)&1)) sol(i, 0), ans[x][0] = min(ans[x][0], g[i]); vis[x] = 0;
    vis[f] = 1; for (int i(1); i<=n; ++i) if (ad[x]>>(i-1)&1) sol(i, 0), ans[x][1] = min(ans[x][1], g[i]); vis[f] = 0;
    for (auto v: e[x]) if (v ^ f) dfs(v, x);
}
int calc(int x, int y){return fa[x] == y ? ans[x][1] : ans[y][0];}

map<tuple<int, int, int, int>, int> mp;
int dfs(int x, int a, int b, int S){
    if (mp.count({x, a, b, S})) return mp[{x, a, b, S}];
    if (!a && !b){
        
    }
    int res(1e18);
    for (auto v: e[x]) if (!(S>>(v-1)&1)){
        res = min(res, dfs(v, a-1, b, S|1<<(v-1)));
    }
}

signed main(){
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);

    for (cin >> cid >> t; t; --t){
        cin >> n; for (int i(1); i<=n; ++i) cin >> a[i] >> b[i]; memset(ad, 0, sizeof(ad));
        for (int i(1), u, v; i<n; ++i) cin >> u >> v, e[u].push_back(v), e[v].push_back(u); dfs1(1, 0); dfs(1, 0);
    }

    return 0;
}