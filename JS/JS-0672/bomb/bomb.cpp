#include <bits/stdc++.h>
using namespace std;
const int N(2e5 + 5);
int n, q, C, T, a[N], b[N], e[N * 2], nxt[N * 2], head[N], tot, w, r, vis[N], p[N];
long long ans;
inline void add(int u, int v){ e[++tot] = v, nxt[tot] = head[u], head[u] = tot;}
void cnt(){
    long long sum(0);
    for(int i = 1; i <= n; i++) if(!vis[i]) sum += a[i];
    ans = min(ans, sum);
}
void dfs(int u){
    if(!w){
        cnt();
        return;
    }
    for(int i = 1; i <= n; i++){
        if(!vis[i] || i == u) continue;
        r--, dfs(i), r++;
    }
    for(int i = head[u]; i; i = nxt[i]){
        int v = e[i];
        w--, vis[v]++, dfs(v), w++, vis[v]--;
    }
}
int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    scanf("%d%d", &C, &T);
    while(T--){
        scanf("%d%d", &n, &q);
        for(int i = 1; i <= n; i++) scanf("%d%d", a + i, b + i);
        for(int i = 1; i < n; i++){
            int u, v;
            scanf("%d%d", &u, &v);
            add(u, v), add(v, u);
        }
        while(q--){
            scanf("%d%d", &w, &r), ans = 9e18;
            for(int i = 1; i <= n; i++) vis[i]++, dfs(i);
            printf("%lld\n", ans);
        }
    }
    return 0;
}
