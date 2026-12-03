#include <bits/stdc++.h>
using namespace std;
const int N = 2e5 + 5;
int c, T, n, q, a[N], b[N], f[N], deg[N], bak[N], ans; vector <int> e[N]; bool vis[N], vis2[N];
int bfs() {
    queue <int> q; int ret = 0;
    for(int i = 1; i <= n; i++) { bak[i] = deg[i]; vis2[i] = 0; if(deg[i] == 1) q.push(i), f[i] = min(a[i], b[i]); }
    while(!q.empty()) {
        int u = q.front(); q.pop(); ret = max(ret, f[u]); vis2[u] = 1;
        // printf("u:%d f:%d ret:%d\n", u, f[u], ret);
        for(auto v : e[u]) {
            if(vis2[v]) continue;
            bak[v]--; if(bak[v] == 1) {
                int mx = 0, nmx = 0;
                for(auto vv : e[v]) {
                    if(!vis2[vv]) continue ;
                    // printf("%d->%d\n", vv, v);
                    if(f[vv] >= mx) nmx = mx, mx = f[vv]; else if(f[vv] > nmx) nmx = f[vv];
                }
                f[v] = min(a[v] + mx + nmx, b[v]);
                q.push(v);
            }
        }
    }
    return ret;
}
void mv(int w, int r, int u) {
    ans = min(ans, bfs());
    // if(ans == 3) cerr << u << '\n';
    if(!w) return ;
    for(auto v : e[u]) { if(vis[v]) continue; vis[v] = 1; int _b = b[v]; b[v] = 0; mv(w - 1, r, v); b[v] = _b; vis[v] = 0; }
    if(!r) return ;
    for(int i = 1; i <= n; i++) { if(!vis[i]) continue; mv(w, r - 1, i); }
}
int main() {
    freopen("bomb.in", "r", stdin); freopen("bomb.out", "w", stdout);
    scanf("%d%d", &c, &T);
    while(T--) {
        scanf("%d%d", &n, &q); for(int i = 1; i <= n; i++) scanf("%d%d", &a[i], &b[i]), deg[i] = 0, e[i].clear(); 
        for(int i = 1; i < n; i++) { int u, v; scanf("%d%d", &u, &v); e[u].push_back(v); e[v].push_back(u); deg[u]++, deg[v]++; }
        while(q--) {
            int w, r; scanf("%d%d", &w, &r); ans = INT_MAX;
            for(int i = 1; i <= n; i++) {
                // printf("i:%d\n", i);
                int _b = b[i]; b[i] = 0; vis[i] = 1;
                mv(w, r, i); b[i] = _b; vis[i] = 0;
            }
            printf("%d ", ans);
        }
        printf("\n");
    }
    return 0;
}