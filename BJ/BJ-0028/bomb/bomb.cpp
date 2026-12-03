#include<bits/stdc++.h>
using namespace std;
#define int long long

const int N = 2e5+5;
int n,q;
int tim[N],vis[N];
int a[N],b[N];
int m1[N],m2[N];
vector<int>e[N],e2[N];
int dep[N];
int dp[N][2];
void dfs2(int x,int fa){
    vis[x] = 1;
    for(auto i:e[x]){
        if(i != fa){
            e2[x].push_back(i);
            e2[i].push_back(x);
            dfs2(i,x);
        }
    }
}
int w[N];
int ma[N];
void get(int x,int fa){
    for(auto i:e2[x]){
        if(i != fa){
            get(i,x);
            if(w[i] > m1[x]){
                m2[x] = m1[x];
                m1[x] = w[i];
            }
            else if(w[i] > m2[x]){
                m2[x] = w[i];
            }
            ma[x] = max(ma[x],ma[i]);
        }
    }
    w[x] = min(b[x],a[x]+m1[x]+m2[x]);
    ma[x] = max(ma[x],w[x]);
}

int sol(int x,int fa){
    for(int i = 1;i <= n;i++){
        e2[i].clear();
        vis[i] = 0;
        m1[i] = m2[i] = ma[i] = 0;
    }
    dfs2(x,fa);
    int ans = 1e18;
    for(int i = 1;i <= n;i++){
        if(vis[i]){
            get(i,0);
            ans = min(ans,ma[i]);
        }
    }
    return ans;
}
int fat[N];
int id[N];
bool cmp(int x,int y){
    return tim[x] > tim[y];
}
void dfs(int x,int fa){
    dep[x] = dep[fa]+1;
    fat[x] = fa;
    for(auto i:e[x]){
        if(i != fa){
            dfs(i,x);
            dp[i][0] = sol(i,x);
            dp[i][1] = sol(x,i);
        }
    }
}
const int M = 2005;
int an[M][M];
int d[N],tot;
int ans,pos;
void dfs4(int x,int fa){
    ma[x] = 0;
    for(auto i:e[x]){
        if(vis[i] && i != fa){
            dfs4(i,x);
            if(!ma[x]){
                ma[x] = ma[i]+1;
            }
            else if(ma[x] <= ma[i]+1){
                d[++tot] = ma[x];
                ma[x] = ma[i]+1;
            }
            else{
                d[++tot] = ma[i]+1;
            }
        }
    }
    if(x == pos){
        d[++tot] = ma[x];
    }
}
void sol(){
    cin >> n >> q;
    for(int i = 1;i <= n;i++){
        e[i].clear();
        tim[i] = -1;
    }
    for(int i = 1;i <= n;i++){
        cin >> a[i] >> b[i];
    }
    for(int i = 1;i < n;i++){
        int u,v;
        cin >> u >> v;
        e[u].push_back(v);
        e[v].push_back(u);
    }
    dp[1][0] = sol(1,0);
    dfs(1,0);
    ans = 1e18,pos = 1;
    for(int i = 1;i <= n;i++){
        int mi = 0;
        for(auto j:e[i]){
            if(dep[j] > dep[i]){
                mi = max(mi,dp[j][0]);
            }
            else{
                mi = max(mi,dp[i][1]);
            }
        }
        if(mi < ans){
            ans = mi;
            pos = i;
        }
    }
    tim[pos] = ans;
    for(int j = fat[pos],jj = pos;j;j = fat[j],jj = fat[jj]){
        tim[j] = 0;
        for(auto i:e[j]){
            if(dep[i] < dep[j]){
                tim[j] = max(tim[j],dp[j][1]);
            }
            else if(i != jj){
                tim[j] = max(tim[j],dp[i][0]);
            }
        }
    }
    for(int j = 1;j <= n;j++){
        if(tim[j] == -1){
            tim[j] = 0;
            for(auto i:e[j]){
                if(dep[i] > dep[j]){
                    tim[j] = max(tim[j],dp[i][0]);
                }
            }
        }
    }
    for(int i = 1;i <= n;i++){
        id[i] = i;
        vis[i] = 0;
    }
    sort(id+1,id+1+n,cmp);
    for(int i = 1;i <= n;i++){
        vis[id[i]] = 1;
        tot = 0;
        dfs4(pos,0);
        for(int j = 1;j <= n;j++){
            if(j < tot-1){
                an[i][j] = an[i][j-1]-d[tot-j-1];
            }
            else{
                an[i][j] = an[i][j-1];
            }
        }
    }
    while(q--){
        int w,r;
        cin >> w >> r;
        ans = tim[pos];
        for(int i = n;i >= 1;i--){
            if(an[i][r] <= w){
                ans = tim[i];
                break;
            }
        }
        cout << ans << " ";
    }
    cout << endl;
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int __,_;
    cin >> __ >> _;
    while(_--){
        sol();
    }
}
