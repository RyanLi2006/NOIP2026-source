#include <bits/stdc++.h>
using namespace std;
const int N(5005), mod(1e9 + 7), M(505);
int n, a[N], b[N], C, T, p, ans, pw[N], le[N], ri[N];
bool can[M][M], vis[N];
void dfs(int u){
    if(u > n){
        int sum(0);
        for(int i = 1; i <= n; i++){
            le[i] = ri[i] = 0, sum += b[i], vis[i] = (b[i] != a[i]);
            for(int j = 1; j <= n; j++) can[i][j] = 0;
        }
        for(int i = 1; i <= n; i++) if(b[i] && b[i] != a[i]) ri[b[i]] = i;
        for(int i = n; i; i--) if(b[i] && b[i] != a[i]) le[b[i]] = i;
        for(int i = 1; i <= n; i++) if(le[i]) le[i] = min(le[i], i), ri[i] = max(ri[i], i);
        queue<int> q;
        for(int i = 1; i <= n; i++){
            for(int j = le[i]; j <= ri[i]; j++) if(!vis[j]) vis[j] = 1, q.push(j);
        }
        while(!q.empty()){
            int u = q.front();
            q.pop();
            ri[b[u]] = max(ri[b[u]], max(b[u], u)), le[b[u]] = min(le[b[u]], min(b[u], u));
            for(int i = le[b[u]]; i <= ri[b[u]]; i++) if(!vis[i]) vis[i] = 1, q.push(i);
        }
        for(int i = 1; i <= n; i++){
            if(!b[i] || !vis[i]){
                for(int j = 1; j <= n; j++) if(le[j] <= i && ri[j] >= i) return;
                continue;
            }
            for(int j = 1; j <= n; j++){
                if(j == b[i]) continue;
                if(le[j] <= i && ri[j] >= i) can[j][b[i]] = 1;
            }
        }
        for(int k = 1; k <= n; k++)
            for(int i = 1; i <= n; i++)
                for(int j = 1; j <= n; j++) can[i][j] |= can[i][k] & can[k][j];
        for(int i = 1; i <= n; i++) if(can[i][i]) return;
        ans = (ans + pw[sum]) % mod;
        return;
    }
    b[u] = a[u], dfs(u + 1);
    for(int i = 1; i <= n; i++) if(a[u] != i) b[u] = i, dfs(u + 1);
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d%d", &C, &T);
    while(T--){
        scanf("%d%d", &n, &p);
        pw[0] = 1, ans = 0;
        for(int i = 1; i <= 5000; i++) pw[i] = 1ll * pw[i - 1] * p % mod;
        for(int i = 1; i <= n; i++) scanf("%d", a + i), b[i] = a[i];
        dfs(1);
        printf("%d\n", ans);
    }
    return 0;
}
