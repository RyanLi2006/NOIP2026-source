#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+5,inf=1e16;
int n,m,c,T,qq,a[N],b[N],du[N],p[N],aa[N],dep[N],son[N],f[N],sz[N],sta[N],cnt,cntt,o[N],fa[N];
vector<int>nxt[N],dis[N];
bool vis[N];
mt19937 rnd((random_device())());
struct TT{
    int v,w;
};
struct cmp{
    bool operator()(TT x,TT y){return x.w>y.w;}
};
inline int ins(int k){
    int num=inf,O=10;
    while(O--){
        int res=0;
        for(int v:dis[m])o[v]=rnd();
        o[k]=rnd();
        priority_queue<TT,vector<TT>,cmp>q;
        for(int v:dis[m]){if(du[v]==1)q.push({v,o[v]});aa[v]=a[v];}aa[k]=a[k];
        if(du[k]==1)q.push({k,o[k]});
        while(!q.empty()){
            TT xx=q.top();q.pop();
            int u=xx.v;
            res=max(res,aa[u]);
            for(int v:nxt[u]){
                if(vis[v]||v==k)aa[v]=max(aa[v]+aa[u],b[v]);
                du[v]--;
                if(du[v]==1)q.push({v,o[v]});
            }
        }
        num=min(num,res);
    }
    return num;
}
void dfs(int u){
    f[u]=dep[u];
    for(int v:nxt[u]){
        if(vis[v]||dep[v])continue;
        dep[v]=dep[u]+1,fa[v]=u,dfs(v),f[u]=max(f[u],f[v]);
        if(f[v]>f[son[u]])son[u]=v;
        cntt+=2;
    }
    for(int v:nxt[u]){
        if(vis[v]||son[u]==v||v==fa[u])continue;
        // cout<<v<<endl;
        sta[++cnt]=f[v]-dep[v]+1;
    }
}
inline bool check(int k,int x,int y){
    // cout<<k<<"**********\n";
    int res=inf;
    y++;
    for(int i=1;i<=n;i++)vis[i]=0;
    for(int v:dis[k])vis[v]=1;
    for(int i=1;i<=n;i++){
        if(vis[i])continue;
        for(int j=1;j<=n;j++)dep[j]=son[j]=f[j]=0;f[0]=0;
        dep[i]=1,cnt=cntt=0,dfs(i),sta[++cnt]=f[i]-1;
        sort(sta+1,sta+cnt+1);
        for(int k=cnt;k>=max(cnt-y+1,1ll);k--)cntt-=sta[k];
        // cout<<i<<"&"<<cnt<<endl;
        // for(int j=1;j<=cnt;j++)cout<<sta[j]<<" ";
        // cout<<endl;
        // cout<<cntt<<"$\n";
        res=min(res,cntt);
    }
    // cout<<res<<"$$\n";
    return res<=x;
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>qq;
        for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
        for(int i=1,u,v;i<n;i++){
            cin>>u>>v,nxt[u].push_back(v),nxt[v].push_back(u);
            du[u]++,du[v]++;
        }
        for(int t=1;t<=n;t++){
            int h=0;p[t]=inf,m=t;
            for(int i=1;i<=n;i++){
                if(!vis[i]){
                    bool flag=0;
                    for(int v:nxt[i])if(vis[v])flag=1;
                    if(flag||du[i]==1){
                        int num=ins(i);
                        if(num<p[t])h=i,p[t]=num;
                    }
                }
            }
            vis[h]=1;
            for(int i=1;i<=n;i++){
                if(vis[i])dis[t].push_back(i);
            }
        }
        // for(int i=1;i<=n;i++)cout<<p[i]<<" ";
        // cout<<endl;
        while(qq--){
            int w,v,l=0,r=n,ans=p[n];
            cin>>w>>v;
            while(l<=r){
                int mid=(l+r)>>1;
                if(check(mid,w,v))r=mid-1,ans=p[mid];
                else l=mid+1;
            }
            cout<<ans<<' ';
        }
    }
}
//12:34写完
//这滚木20pts代码我真的能调完吗