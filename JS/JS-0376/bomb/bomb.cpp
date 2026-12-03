#include <bits/stdc++.h>
#define L(i, a, b) for(int i = a;i <= b;i ++ )
using namespace std;
const int N = 2e5 + 5;
bool ok[N], okk[N];
int w, r, ans, x[N], a[N], b[N], n;
vector<int> g[N];
bool vis[N];
void dfs1(int u){
    int f = 1;
    L(i, 1, n) {
        if(okk[i] && ok[i]) {f = 0; break;}
    }
    if(f) return;
    int bom[N], _ = 0;
    memset(bom, 0, sizeof(bom));
    for(auto v : g[u]){
        if(!ok[v]) continue;
        if(!okk[v]){
            bom[++_] = x[v];
        }
    }
    sort(bom + 1, bom + 1 + _, greater<int>());
    x[u] = min(bom[1] + bom[2] + a[u], b[u]);
    ans = max(ans, x[u]);
    L(i, 1, n){
        if(okk[i] && ok[i]) {
            okk[i] = 0;
            dfs1(i);
            okk[i] = 1;
        }
    }
}
void cntans()
{
    L(i, 1, n){
        if(ok[i]){
            int cnt = 0;
            for(auto v : g[i]) {
                if(ok[v]) cnt ++ ;
            }
            fill(okk + 1, okk + 1 + n, 1);
            if(cnt <= 1) okk[i] = 0, dfs1(i);
        }
    }
}
void dfs(int u, int mv, int ch, int fa){
    ok[u] = 0;
    vis[u] = 1;
    if(mv == w && ch == r){
        cntans();
        return ;
    }
    for(auto v : g[u]){
        if(v != fa) dfs(v, mv + 1, ch, u);
    }
    L(i, 1, n) if(vis[i]) dfs(i, mv, ch + 1, 0);
}

void work(){
    int q;
    cin >> n >> q;
    int aans = INT_MAX;
    L(i, 1, n) cin >> a[i] >> b[i], aans = min(aans, b[i]);
    L(i, 1, n - 1){
        int u, v;
        cin >> u >> v;
        g[u].push_back(v), g[v].push_back(u);
    }
    while(q -- ){
        ans = INT_MAX;
        cin >> w >> r;
        if(w + r >= n - 1) cout << 0 << ' ';
        else cout << aans << ' ';
    }
}

int main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int NOIP,T;
    cin >> NOIP>>T;
    while(T -- ) work();
    return 0;
}