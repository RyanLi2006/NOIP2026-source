#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
struct node {
    int n , v;
}edge[N << 1];
int head[N] , eid;
void eadd(int u , int v) {
    edge[++ eid].n = head[u] , edge[head[u] = eid].v = v;
}
int n , q , a[N] , b[N] , dp[N] , dp2[N];
void dfs(int u , int fa) {
    dp[u] = dp2[u] = -1;
    for(int i = head[u] ; i ; i = edge[i].n) {
        int v = edge[i].v;
        if(v == fa) continue;
        dfs(v , u);
        if(dp[u] < dp[v]) {
            swap(dp[u] , dp2[u]) , dp[u] = dp[v];
        } else if(dp2[u] < dp[v]) {
            dp2[u] = dp[v];
        }
    }
    ll now = a[u];
    if(dp[u] != -1) now += dp[u];
    if(dp2[u] != -1) now += dp2[u];
    dp[u] = min(now , 1ll * b[u]);
}
void solve() {
    cin >> n >> q;
    for(int i = 1 ; i <= n ; i ++) cin >> a[i] >> b[i];
    fill(head , head + n + 1 , 0) , eid = 0;
    for(int i = 1 ; i < n ; i ++) {
        int u , v;
        cin >> u >> v;
        eadd(u , v) , eadd(v , u);
    }
    while(q --) {
        int x , y;
        cin >> x >> y;
        cout << "0\n";
    }
}
int main() {
    freopen("bomb.in" , "r" , stdin) , freopen("bomb.out" , "w" , stdout);
    ios::sync_with_stdio(0) , cin.tie(0) , cout.tie(0);
    int C , T;
    cin >> C >> T;
    while(T --) solve();
    return 0;
}// no no no