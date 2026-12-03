#include<bits/stdc++.h>

#define chkmin(a,b) a=std::min(a,b)
#define int long long

const int N=200005;

int c,t;

namespace sub1{
    int n,q;
    int u,v;
    int d[15][15];
    int f[4096][15][15];
    int ans[15][30];
    std::vector<int> g[N];
    int del[15];
    int vis[15];
    int a[15],b[15];

    std::vector<int> vl;
    void dre(int u,int fa){
        vis[u]=1;
        vl.push_back(u);
        for(int v:g[u]){
            if(v==fa||del[v]) continue;
            dre(v,u);
        }
        return;
    }
    std::pair<int,int> sol(int u,int fa){
        int res=0;
        std::vector<int> cv;
        for(int v:g[u]){
            if(v==fa||del[v]) continue;
            std::pair<int,int> rr=sol(v,u);
            cv.push_back(rr.first);
            res=std::max(res,rr.second);
        }
        std::sort(cv.begin(),cv.end(),[](int x,int y){ return x>y; });

        int now=a[u];
        for(int i=0;i<std::min(2ll,(int)cv.size());i++){
            now+=cv[i];
        }
        now=std::min(now,b[u]);
        res=std::max(res,now);
        return std::make_pair(now,res);
    }
    int calc(int u){
        vl.clear();
        dre(u,-1);
        int cr=0x3f3f3f3f;
        for(int x:vl){
            cr=std::min(cr,sol(x,-1).second);
        }
        return cr;
    }

    void run(){
        memset(d,0x3f,sizeof(d));
        memset(f,0x3f,sizeof(f));
        memset(ans,0x3f,sizeof(ans));

        std::cin>>n>>q;
        for(int i=0;i<n;i++) g[i].clear();
        for(int i=0;i<n;i++) std::cin>>a[i]>>b[i],d[i][i]=0;
        for(int i=1;i<n;i++){
            std::cin>>u>>v; --u,--v;
            g[u].push_back(v),g[v].push_back(u);
            d[u][v]=d[v][u]=1;
        }
        for(int i=0;i<n;i++)
            for(int j=0;j<n;j++)
                for(int x=0;x<n;x++){
                    chkmin(d[j][x],d[j][i]+d[i][x]);
                }
        for(int i=0;i<n;i++) f[1<<i][i][0]=0;

        for(int i=1;i<(1<<n);i++){
            int cnt=__builtin_popcount(i);
            for(int u=0;u<n;u++) for(int v:g[u]){
                cnt-=(u<v)&&((i>>u)&1)&&((i>>v)&1);
            }
            if(cnt>1) continue;
            for(int j=0;j<n;j++){
                if(!((i>>j)&1)) continue;
                for(int u=0;u<n;u++){
                    if(!((i>>u)&1)) continue;
                    for(int v:g[u]){
                        if((i>>v)&1) continue;
                        for(int x=0;x<=n;x++){
                            chkmin(f[i|(1<<v)][v][x+1],f[i][j][x]+1);
                            chkmin(f[i|(1<<v)][v][x],f[i][j][x]+d[j][v]);
                        }
                    }
                }
            }
            for(int u=0;u<n;u++) del[u]=(i>>u)&1;
            memset(vis,0,sizeof(vis));
            int an=0;
            for(int u=0;u<n;u++){
                if((!vis[u])&&(!del[u])) an=std::max(an,calc(u));
            }
            for(int x=0;x<=n;x++){
                int mn=2*n;
                for(int j=0;j<n;j++) mn=std::min(mn,f[i][j][x]);
                if(mn<2*n) chkmin(ans[x][mn],an);
            }
        }
        for(int i=0;i<=n;i++) for(int j=0;j<=2*n;j++){
            if(i) chkmin(ans[i][j],ans[i-1][j]);
            if(j) chkmin(ans[i][j],ans[i][j-1]);
        }
        while(q--){
            int x,y; std::cin>>x>>y;
            std::cout<<ans[y][x]<<' ';
        }
        std::cout<<'\n';
        return;
    }
}

signed main(){
    std::ios::sync_with_stdio(false);
    std::cin.tie(0),std::cout.tie(0);

    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);

    std::cin>>c>>t;
    while(t--) sub1::run();

    return 0;
}
