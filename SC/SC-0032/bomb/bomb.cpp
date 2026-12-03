#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 2e5+4;
const ll inf = 1e18;
int c, t, n, q, head[N], d[N], cnt;
ll a[N], b[N];
struct edge{int to, nxt;}e[N<<1];
inline void addedge(int u, int v){
    e[++cnt] = {v, head[u]};
    head[u] = cnt;
}
namespace force{
    const int N = 14, inf = 1e9;
    int w[N][N], dis[N][N], son[1<<N|4];
    ll f[1<<N|4][N][N], now[N], res[1<<N|4], mn[1<<N|4][N];
    void dfs(int x, int fa, int rt){
        for (int i=head[x];i;i=e[i].nxt){
            if (e[i].to!=fa){
                dis[rt][e[i].to-1] = dis[rt][x-1] + 1;
                dfs(e[i].to, x, rt);
            }
        }
    }
    ll calc(int S){
        if (S==0) return 0;
        ll ans = inf;
        for (int i=0;i<n;++i){
            if (S>>i&1){
                int cnt = 0;
                for (int j=0;j<n;++j){
                    cnt += (w[i][j]&&(S>>j&1));
                }
                if (cnt>=2) continue;
                ll mx1 = 0, mx2 = 0;
                for (int j=0;j<n;++j){
                    if (w[i][j]&&!(S>>j&1)){
                        ll res = now[j];
                        if (res>mx1) mx2 = mx1, mx1 = res;
                        else if (res>mx2) mx2 = res;
                    }
                }
                now[i] = min(a[i+1]+mx1+mx2, b[i+1]);
                ans = min(ans, max(now[i], calc(S^(1<<i))));
            }
        }
        return ans;
    }
    void solve(){
        for (int i=0;i<n;++i) for (int j=0;j<n;++j) w[i][j] = 0;
        for (int i=1;i<=n;++i)
            for (int j=head[i];j;j=e[j].nxt)
                w[i-1][e[j].to-1] = 1;
        for (int i=1;i<(1<<n);++i){
            int tmp = __builtin_ctz(i);
            son[i] = son[i&(i-1)];
            for (int j=0;j<n;++j) if (w[tmp][j]) son[i] |= 1<<j;
        }
        for (int i=1;i<=n;++i) dis[i-1][i-1] = 0, dfs(i, 0, i-1);
        for (int i=0;i<(1<<n);++i){
            for (int j=0;j<n;++j){
                mn[i][j] = inf;
                for (int k=0;k<n;++k){
                    f[i][j][k] = inf;
                }
            }
        }
        f[0][0][0] = 0;
        for (int i=0;i<n;++i) f[1<<i][i][0] = 0;
        for (int i=1;i<(1<<n);++i){
            for (int j=0;j<n;++j){
                if (i>>j&1){
                    for (int k=0;k<n;++k){
                        for (int t=0;t<n;++t){
                            if (!(i>>t&1)){
                                f[i|(1<<t)][t][k] = min(f[i|(1<<t)][t][k], f[i][j][k]+dis[j][t]);
                                if ((son[i]>>t&1)&&k<n-1) f[i|(1<<t)][t][k+1] = min(f[i|(1<<t)][t][k+1], f[i][j][k]+1);
                            }
                        }
                    }
                }
            }
        }
        for (int i=0;i<(1<<n);++i) {
            for (int j=0;j<n;++j) now[j] = 0;
            res[i] = calc(i);
            for (int j=0;j<n;++j) {
                if (i>>j&1){
                    for (int k=0;k<n;++k){
                        mn[i][k] = min(mn[i][k], f[i][j][k]);
                    }
                }
            }
            for (int j=1;j<n;++j) mn[i][j] = min(mn[i][j], mn[i][j-1]);
        }
        while (q--){
            int w, r; cin >> w >> r;
            ll ans = inf;
            for (int i=0;i<(1<<n);++i){
                int k = min(n-1, r);
                // fprintf(stderr, "i=%d k=%d mn[i][k]=%d\n", i, k, mn[i][k]);
                if (mn[i][k]<=w){
                    ans = min(ans, res[((1<<n)-1)^i]);
                }
            }
            cout << ans << ' ';
        }
        cout << '\n';
    }
}
void solve(){
    cin >> n >> q, cnt = 0;
    for (int i=1;i<=n;++i) head[i] = d[i] = 0;
    for (int i=1;i<=n;++i) cin >> a[i] >> b[i];
    for (int i=1, u, v;i<n;++i){
        cin >> u >> v;
        addedge(u, v), addedge(v, u);
    }
    force::solve();
}
int main(){
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
    cin >> c >> t;
    while (t--) solve();
    return 0;
}