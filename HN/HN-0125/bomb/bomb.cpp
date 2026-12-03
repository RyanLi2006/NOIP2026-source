#include<bits/stdc++.h>
using namespace std;
#define rint register int
#define INF 2000000000

int n,q,a[200005],b[200005],f[4096];
vector<int>e[200005],v;
bool vis[15][4096][25][15],ok[4096];
inline void dfs(rint cur,rint s,rint w,rint r){
    w=min(w,2*n-1),r=min(r,n);
    if(vis[cur][s][w][r])return ;
    vis[cur][s][w][r]=1,ok[s]=1;
    if(w){
        for(auto y:e[cur]){
            rint val=(1<<y-1);
            if((s>>y-1)&1)val=0;
            dfs(y,s+val,w-1,r);
        }
    }
    if(r){
        for(rint i=1;i<=n;i++){
            if((s>>i-1)&1){
                dfs(i,s,w,r-1);
            }
        }
    }
}
inline void work(){
    rint w,r;cin>>w>>r;
    if(n>12){
        cout<<v[min(2*n-1,w+r*n-1)]<<" ";
        return  ;
    }
    for(rint i=1;i<=n;i++){
        for(rint s=0;s<(1<<n);s++){
            for(rint w=0;w<=2*n-1;w++){
                for(rint r=0;r<=n;r++){
                    vis[i][s][w][r]=0;
                }
            }
        }
    }
    for(rint s=0;s<(1<<n);s++)ok[s]=0,f[s]=INF;
    for(rint i=1;i<=n;i++)dfs(i,1<<i-1,w,r);
    for(rint s=0;s<(1<<n);s++){
        if(ok[s])f[s]=0;
        for(rint i=1;i<=n;i++){
            if((s>>i-1)&1^1){
                rint cnt=0,mx=0,se=0;
                for(auto j:e[i]){
                    if((s>>j-1)&1){
                        cnt++;
                        if(mx<a[j])se=mx,mx=a[j];
                        else if(se<a[j])se=a[j];
                    }
                }
                if(e[i].size()-cnt<=1)f[s+(1<<i-1)]=min(f[s+(1<<i-1)],max(f[i],a[i]+mx+se));
            }
        }
    }
    cout<<f[n]<<" ";
}
inline void solve(){
    cin>>n>>q,v.clear();
    for(rint i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        v.push_back(a[i]),v.push_back(b[i]);
    }
    sort(v.begin(),v.end()),reverse(v.begin(),v.end());
    for(rint i=1,x,y;i<n;i++){
        cin>>x>>y;
        e[x].push_back(y),e[y].push_back(x);
    }
    while(q--)work();
    cout<<"\n";
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    rint c,t;cin>>c>>t;
    while(t--)solve();
    return 0;
}