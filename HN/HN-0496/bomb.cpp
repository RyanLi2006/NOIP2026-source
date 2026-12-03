#include<bits/stdc++.h>
#define int long long
#define pb push_back
using namespace std;
const int N=2e5+5;
int c,T,n,q,ans,a[N],b[N],vis[N],in[N],f[N];
vector<int>v[N];
void dfs(int x,int fa){
    int mx=0,mc=0;
    f[x]=min(a[x],b[x]),vis[x]=1;
    for(auto it:v[x]){
        if(it==fa||vis[it])continue;
        dfs(it,x);
        if(mx<f[it])mc=mx,mx=f[it];
        else if(mc<f[it])mc=f[it];
    }
    f[x]=min(a[x]+mx+mc,b[x]);
    return;
}
void DFS(int w,int r,int x){
    bool flg=0;
    for(int i=1;i<=n;i++)if(!vis[i])flg=1;
    if(!flg)return ans=0,void();
    if(!w&&!r){
        for(int i=1;i<=n;i++){
            in[i]=f[i]=0;
            if(vis[i])continue;
            for(auto it:v[i])if(!vis[it])in[i]++;
        }
        for(int i=1;i<=n;i++){
            if(in[i]<=1)continue;
            dfs(i,0);
        }
        int res=0;
        for(int i=1;i<=n;i++){
            if(!vis[i]){
                int u=0;
                for(auto it:v[i])if(!vis[it]){u=it;break;}
                int f1=min(a[i],b[i]),f2=min(f1+a[u],b[u]);
                int f3=min(a[u],b[u]),f4=min(f3+a[i],b[i]);
                res=max(res,min(f2,f4));
            }
        }
        res/=2;
        for(int i=1;i<=n;i++){
            res=max(res,f[i]);
            if(!vis[i]&&!in[i])res=max(res,min(a[i],b[i]));
        }
        ans=min(ans,res);
        return;
    }
    if(w){
        for(auto it:v[x]){
            int od=vis[it];
            vis[it]=1,DFS(w-1,r,it),vis[it]=od;
        }
    }
    if(r){for(int i=1;i<=n;i++)if(vis[i])DFS(w,r-1,i);}
    return;
}
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i],v[i].clear();
    for(int i=1,x,y;i<n;i++){
        cin>>x>>y;
        v[x].pb(y),v[y].pb(x);
    }
    while(q--){
        int w,r;
        cin>>w>>r,ans=1e18;
        for(int i=1;i<=n;i++){
            for(int j=1;j<=n;j++)vis[j]=0;
            vis[i]=1,DFS(w,r,i);
        }
        cout<<ans<<" ";
    }
    cout<<"\n";
    return;
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>T;
    while(T--)work();
    return 0;
}
/*
0 1
5 4
2 5
2 5
2 5
2 5
2 5
1 2
1 3
1 4
1 5
*/
