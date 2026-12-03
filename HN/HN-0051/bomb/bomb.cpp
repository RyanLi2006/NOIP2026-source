#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5+10;
const int inf = 2e18;
int c,t,n,q,u,v,w,r,a[N],b[N],ans;
int vis[N],f[N],to[N];
vector<int>e[N];
void calc(int tot,int pos){
    if(!tot){
        int mx=0;
        for(int i=1;i<=n;++i)mx=max(mx,f[i]);
        ans=min(ans,mx);
    }
    for(int i=pos;i<=n;++i){
        int cnt=0,mx=-1,cmx=-1;
        for(auto it:e[i]){
            cnt+=1-vis[it];
            if(vis[it]){
                if(mx<f[it])cmx=mx,mx=f[it];
                else if(mx==f[it])cmx=mx;
                else cmx=max(cmx,f[it]);
            }
        }
        if(cnt<=1){
            int tmp=e[i].size()-cnt;
            if(tmp>=2)f[i]=min(a[i]+mx+cmx,b[i]);
            if(tmp==1)f[i]=min(a[i]+mx,b[i]);
            if(tmp==0)f[i]=min(a[i],b[i]);
            vis[i]=1;
            calc(tot-1,i+1);
            f[i]=0;
            vis[i]=0;
        }
    }
}
void dfs(int x,int w,int r,int num){
    if(r<0)return;
    if(!w){
        calc(n-num,1);
        return;
    }
    vis[x]=1;
    for(auto it:e[x]){
        if(!vis[it]){
            dfs(it,w-1,r,num+1);
            vis[it]=0;
        }
    }
    for(int i=1;i<=n;++i){
        if(vis[i]&&!to[i]){
            to[i]=1;
            if(r>0)dfs(i,w,r-1,num);
            to[i]=0;
        }
    }
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;++i)cin>>a[i]>>b[i];
    for(int i=1;i<=n;++i)e[i].clear();
    for(int i=1;i<n;++i){
        cin>>u>>v;
        e[u].emplace_back(v);
        e[v].emplace_back(u);
    }
    while(q--){
        cin>>w>>r;
        ans=inf;
        for(int i=1;i<=n;++i){
            for(int j=1;j<=n;++j)vis[j]=0,f[j]=0,to[j]=0;
            dfs(i,w,r,0);
        }
        cout<<ans<<"\n";
    }
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>t;
    while(t--)solve();
    return 0;
}