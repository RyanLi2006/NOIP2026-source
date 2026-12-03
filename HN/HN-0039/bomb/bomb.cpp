#include<iostream>
#include<algorithm>
#include<vector>

#define int long long

using namespace std;

const int inf=1e18;

int n,m,q;
int a[200005];
int b[200005];
int c[200005];
int p[200005];
vector<int>vec[200005];

int ans;
bool vis[200005];
bool col[200005];
static inline void calc(){
    m=0;
    for(int i=1;i<=n;++i){
        if(vis[i])
            c[i]=0;
        else
            p[++m]=i;
    }
    do{
        for(int i=1;i<=n;++i)
            col[i]=vis[i];
        int ret=0;
        bool ok=true;
        for(int i=1;i<=m;++i){
            int x=p[i];
            int mx=0,secmx=0;
            int cnt=0;
            for(auto v:vec[x]){
                if(col[v]){
                    if(c[v]>mx){
                        secmx=mx;
                        mx=c[v];
                    }else if(c[v]>secmx){
                        secmx=c[v];
                    }
                }else if(cnt){
                    ok=false;
                    break;
                }else
                    ++cnt;
            }
            if(!ok)
                break;
            c[x]=min(a[x]+mx+secmx,b[x]);
            ret=max(ret,c[x]);
            col[x]=true;
        }
        if(ok)
            ans=min(ans,ret);
    }while(next_permutation(p+1,p+m+1));
}
static inline void dfs(int u,int d,int s){
    vis[u]=true;
    calc();
    if(d>=1){
        if(s>=1){
            for(int i=1;i<=n;++i)
                if(vis[i]&&i!=u)
                    dfs(i,d,s-1);
        }
        for(auto v:vec[u]){
            bool las=vis[v];
            dfs(v,d-1,s);
            vis[v]=las;
        }
    }
}

static inline void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;++i){
        cin>>a[i]>>b[i];
        vec[i].clear();
    }
    for(int i=1;i<n;++i){
        int u,v;
        cin>>u>>v;
        vec[u].push_back(v);
        vec[v].push_back(u);
    }
    while(q--){
        int w,r;
        cin>>w>>r;
        w=min(w,2*n-2);
        r=min(r,w+1);
        ans=inf;
        for(int i=1;i<=n;++i){
            dfs(i,w,r);
            vis[i]=false;
        }
        cout<<ans<<' ';
    }
    cout<<'\n';
}

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int _id,T;
    cin>>_id>>T;
    while(T--)
        solve();
    return 0;
}