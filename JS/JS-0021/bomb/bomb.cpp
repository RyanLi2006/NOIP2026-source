#include <bits/stdc++.h>

using namespace std;

using ll = long long;

const int N = 2e3+3;

ll n,q,a[N],b[N];
vector<int> g[N];
ll dp[N][N],vis[N];
vector<int> vc;
ll f[N];

void dfs(int u,int fa){
    vc.push_back(u);
    vis[u]=1;
    for (auto v : g[u]) if (v!=fa) dfs(v,u);
}

void dfs1(int u,int fa){
    f[u]=a[u];
    vector<ll> hs;
    for (auto v : g[u]){
        if (v!=fa && vis[v]){
            dfs1(v,u);
            hs.push_back(f[v]);
        }
    }
    hs.push_back(0);
    hs.push_back(0);
    sort(hs.rbegin(),hs.rend());
    f[u]=min(b[u],a[u]+hs[0]+hs[1]);
}

void sol(int u,int v){
    // fau=v
    vc.clear();
    dfs(u,v);
    for (auto rt : vc){
        dfs1(rt,0);
        ll mx=0;
        for (auto x : vc) mx=max(mx,f[x]);
        dp[u][v]=min(dp[u][v],mx);
    }
    for (auto x : vc) vis[x]=0;
}

ll lim,cnt;

void dfs2(int u,int fa){
    if (dp[u][fa]<=lim) return;
    vis[u]=1,cnt++;
    for (auto v : g[u]){
        if (v^fa){
            dfs2(v,u);
        }
    }
}

vector<int> cn;
int he[N];

void dfs3(int u,int fa){
    he[u]=0;
    vector<int> vc;
    for (auto v : g[u]){
        if (v!=fa && vis[v]){
            dfs3(v,u);
            he[u]=max(he[u],he[v]+1);
            vc.push_back(he[v]+1);
        }
    }
    sort(vc.begin(),vc.end());
    for (int i=0; i+1<vc.size(); i++) cn.push_back(vc[i]);
}

void solve(){
    cin>>n>>q;
    for (int i=1; i<=n; i++){
        cin>>a[i]>>b[i];
        g[i].clear();
    }
    for (int i=1; i<n; i++){
        int u,v;
        cin>>u>>v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    for (int i=0; i<=n; i++){
        for (int j=0; j<=n; j++) dp[i][j]=1e9;
    }
    for (int i=1; i<=n; i++){
        for (auto j : g[i]){
            sol(i,j);
            //cout<<i<<","<<j<<":"<<dp[i][j]<<endl;
        }
    }
    for (int i=1; i<=n; i++) sol(i,0);//,cout<<i<<","<<0<<":"<<dp[i][0]<<endl;
    while (q--){
        int cw,cr;
        cin>>cw>>cr;
        ll l=-1,r=1e9+1;
        while (l+1<r){
            int mid=l+r>>1;
            lim=mid;
            bool fl=0;
            for (int rt=1; rt<=n; rt++){
                cnt=0;
                for (int i=1; i<=n; i++) vis[i]=0;
                dfs2(rt,0);
                cn.clear();
                dfs3(rt,0);
                sort(cn.begin(),cn.end());
                ll curw=2*(cnt-1)-he[rt],curr=0;
                //cout<<lim<<":"<<cnt<<endl;
                while (curw>cw && cn.size()){
                    curw-=cn.back();
                    cn.pop_back();
                    curr++;
                }
                if (curw<=cw && curr<=cr) fl=1;
            }
            if (fl) r=mid;
            else l=mid;
        }
        cout<<r<<" ";
    }
    cout<<"\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while (t--){
        solve();
    }
    return 0;
}

/*
- int/long long/__int128
- time/memory
- corner cases
- do not panic
*/

// world.execute(me);