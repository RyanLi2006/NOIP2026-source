#include <bits/stdc++.h>
using namespace std;
const int inf=1<<30;
int n,q,a[13],b[13],f[4100],d[13],c[13],g[4100][13][13];
bool ok[13];
vector<int> edges[13];
inline void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        edges[i].clear();
    }
    for(int i=1,u,v;i<n;i++){
        cin>>u>>v;
        edges[u].push_back(v);
        edges[v].push_back(u);
    }
    for(int i=0;i<1<<n;i++){
        for(int j=1;j<=n;j++){
            d[j]=0;
            if(!(i>>j-1&1)){
                ok[j]=true;
                c[j]=0;
            } else{
                ok[j]=false;
            }
        }
        for(int j=1;j<=n;j++){
            if(i>>j-1&1){
                for(auto k:edges[j]){
                    if(i>>k-1&1){
                        d[k]++;
                    }
                }
            }
        }
        queue<int> q;
        for(int j=1;j<=n;j++){
            if((i>>j-1&1)&&d[j]<=1){
                q.push(j);
            }
        }
        while(!q.empty()){
            int x=q.front();
            q.pop();
            ok[x]=true;
            int mx0=0,mx1=0;
            for(auto y:edges[x]){
                if(ok[y]){
                    if(c[y]>mx0){
                        mx1=mx0,mx0=c[y];
                    } else if(c[y]>mx1){
                        mx1=c[y];
                    }
                }
            }
            c[x]=min(1LL*a[x]+mx0+mx1,1LL*b[x]);
            for(auto y:edges[x]){
                if(i>>y-1&1){
                    d[y]--;
                    if(d[y]==1){
                        q.push(y);
                    }
                }
            }
        }
        int mx=0;
        for(int j=1;j<=n;j++){
            mx=max(mx,c[j]);
        }
        f[i]=mx;
    }
    while(q--){
        int w,r;
        cin>>w>>r;
        w=min(w,n);
        r=min(r,n);
        memset(g,255,sizeof(g));
        for(int i=1;i<=n;i++){
            g[1<<i-1][i][w]=r;
        }
        for(int i=0;i<1<<n;i++){
            for(int j=1;j<=n;j++){
                for(int k=0;k<=w;k++){
                    if(g[i][j][k]==-1) continue;
                    if(g[i][j][k]>0){
                        for(int l=1;l<=n;l++){
                            if(i>>l-1&1){
                                g[i][l][k]=max(g[i][l][k],g[i][j][k]-1);
                            }
                        }
                    }
                    if(k>0){
                        for(auto l:edges[j]){
                            g[i|1<<l-1][l][k-1]=max(g[i|1<<l-1][l][k-1],g[i][j][k]);
                        }
                    }
                }
            }
        }
        int mi=1<<30;
        for(int i=0;i<1<<n;i++){
            bool ok=false;
            for(int j=1;j<=n;j++){
                for(int k=0;k<=w;k++){
                    if(g[i][j][k]!=-1) ok=true;
                }
            }
            if(ok){
                mi=min(mi,f[(1<<n)-1^i]);
            }
        }
        cout<<mi<<'\n';
    }
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int C,T;
    cin>>C>>T;
    while(T--){
        solve();
    }

    return 0;
}
