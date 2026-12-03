#include<bits/stdc++.h>
#include<bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
const int N=20,inf=1e9;
int n,a[N],b[N],p[N];
vector<int>e[N];
gp_hash_table<int,int>mp[N][N<<1][N];
int dfs(int u,int w,int r,int s){
    auto MP=mp[u][w][r];
    if(MP.find(s)!=MP.end())return MP[s];
    int res=inf;
    if(s==(1<<n)-1)return 0;
    if(w){
        for(int v:e[u])
            res=min(res,dfs(v,w-1,r,s|(1<<v-1)));
        if(r)for(int i=1;i<=n;i++)
            if((s>>i-1)&1)res=min(res,dfs(i,w,r-1,s));
    }else for(int i=1;i<=n;i++)
        if(!((s>>i-1)&1)){
            int cnt=0,mx0=0,mx1=0;
            for(int v:e[i])
                if((s>>v-1)&1){
                    if(p[v]>mx1){mx1=p[v];
                    if(mx1>mx0)swap(mx1,mx0);}
                }else cnt++;
            if(cnt>1)continue;
            p[i]=min(a[i]+mx0+mx1,b[i]);
            res=min(res,max(p[i],dfs(u,w,r,s|(1<<i-1))));
            p[i]=0;
        }
    return MP[s]=res;
}
void solve(){
    int q;cin>>n>>q;
    for(int i=1;i<=n;i++)
        e[i].clear();
    for(int i=1;i<=n;i++)
        for(int j=0;j<=2*n;j++) 
            for(int k=0;k<=n;k++)
                mp[i][j][k].clear();
    for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
    for(int i=1,u,v;i<n;i++)
        cin>>u>>v,e[u].push_back(v),e[v].push_back(u);
    while(q--){
        int w,r,ans=inf;
        cin>>w>>r;
        w=min(w,2*n),r=min(r,n);
        for(int i=1;i<=n;i++)
            ans=min(ans,dfs(i,w,r,(1<<i-1)));
        cout<<ans<<" \n"[!q];
    }
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int Cid,T;cin>>Cid>>T;
    while(T--)solve();
    return 0;
}