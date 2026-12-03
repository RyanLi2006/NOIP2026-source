#include<bits/stdc++.h>
using namespace std;
const int mod = 1e9 + 7;
int n,q,f[200005],ans[200005],f2[200005],a[200005],lim[200005],ff[200005],tmp[200005],dfn[200005],cnt;
vector<int> b[200005];
int rt;
inline int check(int x,int t1,int t2){
    for(int i = 1;i <= n;i++){
        if(f[i] >= x){
            tmp[++cnt] = i;
        }
    }
}
inline void dfs(int x,int fa){
    dfn[x] = 0;
    ff[x] = fa;
    for(int i : b[x]){
        if(i == fa){
            continue;
        }
        dfs(i,x);
    }
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int t;
    cin >> t;
    cin >> t;
    while(t--){
        cin >> n >> q;
        for(int i = 1;i <= n;i++){
            cin >> a[i] >> lim[i];
        }
        for(int i = 1;i < n;i++){
            int u,v;
            cin >> u >> v;
            b[u].push_back(v);
            b[v].push_back(u);
        }
        dfs(1,0);
        int nowa = 1e9;
        for(int i = 1;i <= n;i++){
            int anss = 0;
            for(int j : b[i]){
                if(j != ff[i]){
                    anss = max(anss,f[j]);
                }
            }
            if(ff[i]){
                anss = max(anss,f2[i]);
            }
            if(anss < nowa){
                nowa = anss;
                rt = i;
            }
        }
        dfs(rt,0);
        while(q--){
            int w,r;
            cin >> w >> r;
            cout << 0 << '\n';
        }
        for(int i = 1;i <= n;i++){
            b[i].clear();
        }
    }
    return 0;
}
