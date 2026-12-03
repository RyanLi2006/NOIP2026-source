#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define fu(_zzz_, _l_, _r_) for(int _zzz_ = (_l_); _zzz_ <= (_r_); _zzz_++)
#define fd(_zzz_, _l_, _r_) for(int _zzz_ = (_l_); _zzz_ >= (_r_); _zzz_--)
#define scf scanf
#define prf printf

int cdata;
int n, q;
ll a[200010], b[200010];
vector<int> adj[200010];
struct Q{
    int a, b;
}qs[200010];
ll pre[200010], nxt[200010];
ll w1[200010], w2[200010];
int c[200010], nwcnt;
void dfs(int u, int fa){
    c[++nwcnt] = u;
    for(int v : adj[u]){
        if(v == fa)continue;
        dfs(v, u);
    }
}
void runA(){
    int rt1 = -1, rt2;
    fu(i, 1, n)if(adj[i].size()==1){
        if(rt1==-1)rt1=i;
        else rt2=i;
    }
    dfs(rt1, 0);
    pre[1] = w1[1] = a[c[1]];
    fu(i, 2, n){
        w1[i] = min(a[c[i]] + w1[i - 1], b[c[i]]);
        pre[i] = pre[i - 1] + w1[i];
    }
    nxt[n] = w2[n] = a[c[n]];
    fd(i, n - 1, 1){
        w2[i] = min(a[c[i]] + w2[i + 1], b[c[i]]);
        nxt[i] = nxt[i + 1] + w2[i];
    }
    fu(qq, 1, q){
        auto [w, r] = qs[qq];
        ll mn = 1e18;
        fu(i, 1, n - r + 1){
            mn = min(mn, pre[i - 1] + nxt[i + r]);
        }
        prf("%lld ", mn);
    }
    prf("\n");
}
void solve(){
    scf("%d%d", &n, &q);
    fu(i, 1, n){
        scf("%lld%lld", &a[i], &b[i]);
        adj[i].clear();
    }
    fu(i, 1, n - 1){
        int u, v;
        scf("%d%d", &u, &v);
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    fu(i, 1, q){
        scf("%d%d", &qs[i].a, &qs[i].b);
    }

    if(cdata==15||cdata==16)runA();
}

int main(){

    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    int T;
    scf("%d%d", &cdata, &T);
    while(T--){
        solve();
    }

    return 0;
}