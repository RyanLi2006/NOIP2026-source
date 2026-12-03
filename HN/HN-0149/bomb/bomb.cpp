#include<bits/stdc++.h>
#define int long long
#define N 1000005
using namespace std;
int n,m,a[N],b[N],deg[N],val[N];
vector<int> g[N],e[N];
bool vis[N]; bool st[N];
bool zg[N];
bool bt[20][20];
void dfs(int u,int fa,int x,int y){
    zg[u]=1;
    // cout<<u<<" "<<fa<<" "<<x<<" "<<y<<endl;for(int i=1;i<=n;i++) cout<<zg[i]<<" "; cout<<"\n";
    if(x==0&&y==0){
        int sta=0;
        for(int i=1;i<=n;i++) if(!zg[i]) sta|=(1<<i-1);
        vis[sta]=1;
        // if(sta==0){
            // for(int i=1;i<=n;i++) cout<<zg[i]<<" "; cout<<"\n";
        // }
        zg[u]=0;
        return ;
    }
    if(x){
        for(auto v:g[u]) dfs(v,u,x-1,y);
    }
    else if(y){
        for(int i=1;i<=n;i++){
            if(zg[i]){
                dfs(i,u,x,y-1);
            }
        }
    }
    zg[u]=0;
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int C,T; cin>>C>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++) g[i].clear(),st[i]=0;
        for(int i=0;i<(1<<n);i++) vis[i]=0;
        memset(bt,0,sizeof(bt));
        for(int i=1;i<=n;i++) cin>>a[i]>>b[i];
        for(int i=1;i<n;i++){
            int x,y;
            cin>>x>>y;
            g[x].push_back(y);
            g[y].push_back(x);
            bt[x][y]=bt[y][x]=1;
        }
        while(m--){
            int x,y;
            cin>>x>>y;
            if(x+y>n){
                cout<<0<<" ";
                continue;
            }
            for(int i=0;i<(1<<n);i++) vis[i]=0;
            for(int i=1;i<=n;i++){
                for(int j=1;j<=n;j++) zg[j]=0;
                zg[i]=0;
                dfs(i,0,x,y);
            }
            int res=2e18;
            for(int i=0;i<(1<<n);i++){
                if(vis[i]){
                    // cout<<i<<endl;
                    vector<int> tmp;
                    for(int j=0;j<n;j++){
                        deg[j+1]=0; val[j+1]=0;
                        e[j+1].clear();
                        if(i>>j&1) tmp.push_back(j+1);
                    }
                    for(auto k:tmp) for(auto l:tmp) if(k<l&&bt[k][l]) e[k].push_back(l),e[l].push_back(k),deg[k]++,deg[l]++;
                    for(auto k:tmp) if(!e[k].size()) deg[k]=1;
                    // cout<<"OK: "<<i<<endl;
                    // for(auto k:tmp) cout<<k<<" "; cout<<"\n";
                    // for(int i=1;i<=n;i++) cout<<deg[i]<<" "; cout<<"\n";
                    queue<int> q;
                    for(int i=1;i<=n;i++) if(deg[i]==1) q.push(i);
                    while(q.size()){
                        auto t=q.front(); q.pop();
                        vector<int> nt;
                        for(auto x:e[t]){
                            if(val[x]) nt.push_back(val[x]);
                        }
                        sort(nt.begin(),nt.end(),greater<int>());
                        int sum=0; if(nt.size()) sum+=nt[0]; if(nt.size()>=2) sum+=nt[1];
                        val[t]=min(a[t]+sum,b[t]);
                        for(auto x:e[t]) if(--deg[x]==1) q.push(x);
                    }
                    int ans=0;
                    for(int i=1;i<=n;i++) ans=max(ans,val[i]);
                    res=min(res,ans);
                }
            }
            cout<<res<<" ";
        }
    }
}