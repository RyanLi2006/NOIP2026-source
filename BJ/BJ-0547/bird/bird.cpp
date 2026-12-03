#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e3 + 5,MOD = 1e9 + 7;
int c,t,n,p,a[N],pw[N * N],b[N],flag,vis[7],box[N],h[N];
ll ans = 0;
vector<int> d;
map<vector<int>,int> hv;
vector<int> g[N];
void check(int u,int st){
    vis[u] = 1;
    for (int i = 0;i < g[u].size();++i){
        int v = g[u][i];
        if (!vis[v]) check(v,st);
        else if (v == st){
            flag = 0;
            return;
        }
    }
}
void dfs(int u){
    if (u == n + 1){
            int sum = 0;
            d.clear();
            for (int i = 1;i <= n;++i){
                if (b[i] == 0) d.push_back(a[i]);
                else d.push_back(b[i]);
                sum += d[i - 1];
            }
            if (!hv[d]){
                hv[d] = 1,ans = (ans + pw[sum]) % MOD;
            }
        return;
    }
    dfs(u + 1);
    int lst[7];
    for (int i = 1;i <= n;++i) lst[i] = b[i];
    for (int l = box[u];l > 0;--l)
        for (int r = box[u];r <= n;++r){
            for (int i = l;i <= r;++i) b[i] = box[u];
            dfs(u + 1);
            for (int i = l;i <= r;++i) b[i] = lst[i];
        }
}
void get(int u){
    if (u == 2 * n + 1){
        dfs(1);
        return;
    }
    for (int i = 1;i <= n;++i){
        box[u] = i;
        get(u + 1);
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin >> c >> t;
    while (t--){
        cin >> n >> p;
        ans = 0;
        for (int i = 1;i <= n;++i) cin >> a[i];
        pw[0] = 1;
        hv.clear();
        memset(b,0,sizeof(b));
        memset(h,0,sizeof(h));
        for (int i = 1;i <= n * n;++i) pw[i] = pw[i - 1] * p % MOD;
        get(1);
        cout << ans << '\n';
    }
    return 0;
}
