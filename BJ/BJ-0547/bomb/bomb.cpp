#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5 + 5,MOD = 0;
int C,t,n,q,a[N],b[N],u,v,w,r,vis[20],ans,box[N],cnt,c[N];
vector<int> g[N];
void check(int u){
    vis[u] = 1;
    int maxn = 0,maxm = 0;
    for (int i = 0;i < g[u].size();++i){
        int v = g[u][i];
        if (!vis[v] && !box[v]){
            check(v);
            if (c[v] > maxn) maxm = maxn,maxn = c[v];
            else if (c[v] > maxm) maxm = c[v];
        }
    }
    c[u] = min(b[u],a[u] + maxn + maxm);
    cnt = max(cnt,c[u]);
}
void dfs(int u,int x,int y){
    if (x){
        for (int i = 0;i < g[u].size();++i){
            int v = g[u][i];
            vis[v] = 1;
            dfs(v,x - 1,y);
            vis[v] = 0;
        }
    }
    if (y){
        for (int i = 1;i <= n;++i)
            if (vis[i]) dfs(i,x,y - 1);
    }
    if (!x && !y){
        cnt = 0;
        int maxn = 0,maxid = 0;
        for (int i = 1;i <= n;++i)
            if (!vis[i]){
                memset(box,0,sizeof(box));
                memset(c,0,sizeof(c));
                check(i);
            }
        ans = min(ans,cnt);
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin >> C >> t;
    while (t--){
        cin >> n >> q;
        for (int i = 1;i <= n;++i) cin >> a[i] >> b[i],g[i].clear();
        for (int i = 1;i < n;++i){
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        while (q--){
            cin >> w >> r;
            memset(vis,0,sizeof(vis));
            ans = 1e9 + 5;
            for (int i = 1;i <= n;++i) dfs(i,w,r);
            cout << ans << " ";
        }
        cout << '\n';
    }
    return 0;
}
