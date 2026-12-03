#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=2005,INF=1e15;
struct node{
    int x,y;
    friend bool operator < (node x,node y){
        return x.x<y.x;
    }
}g[N][3],gh[N][2];
int tid,T,n,m,rw,rt,a[N],b[N],f[N],fh[N],dp[N],dph[N],c[N],fa[N],dis[N];
int cnt,w[N],ne[N][N],d[N];
bool vis[N];
vector<int>e[N];
priority_queue<node>q;
int read(){
    int k=0,f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9')
        k=k*10+ch-'0',ch=getchar();
    return k*f;
}
int getse(int a,int b,int c){
    if(b<c) swap(b,c);
    if(a<b) swap(a,b);
    if(b<c) swap(b,c);
    return a+b;
}
void dfs1(int x,int y){
    for(int i=0;i<3;i++) g[x][i]=(node){0,0};
    for(int i=0;i<2;i++) gh[x][i]=(node){0,0};
    dp[x]=0,dph[x]=0;
    for(int i:e[x]){
        if(i==y||vis[i]) continue;
        dfs1(i,x);
        node t=(node){f[i],i};
        for(int j=0;j<3;j++)
            if(g[x][j]<t)
                swap(g[x][j],t);
        t=(node){fh[i],i};
        for(int j=0;j<2;j++)
            if(gh[x][j]<t)
                swap(gh[x][j],t);
    }
    f[x]=min(a[x]+g[x][0].x+g[x][1].x,b[x]);
    fh[x]=max(f[x],gh[x][0].x);
}
void dfs2(int x,int y,int s){
    int t=min(a[x]+getse(dp[x],g[x][0].x,g[x][1].x),b[x]);
    int th=max(t,max(dph[x],gh[x][0].x));
    if(s) c[s]=min(c[s],th);
    for(int i:e[x]){
        if(i==y||vis[i]) continue;
        if(g[x][0].y==i) dp[i]=min(a[x]+g[x][1].x+g[x][2].x+a[x],b[x]);
        else if(g[x][1].y==i) dp[i]=min(a[x]+g[x][0].x+g[x][2].x+a[x],b[x]);
        else dp[i]=min(a[x]+g[x][0].x+g[x][1].x+a[x],b[x]);
        if(gh[x][0].y==i) dph[i]=max(gh[x][1].x,max(dp[i],dph[x]));
        else dph[i]=max(gh[x][0].x,max(dp[i],dph[x]));
        dfs2(i,x,s);
    }
}
void dfs3(int x,int y){
    c[x]=INF,fa[x]=y;
    dfs1(x,0),dfs2(x,0,x);
    vis[x]=1;
    for(int i:e[x]){
        if(i==y) continue;
        dfs3(i,x);
    }
}
void dfs4(int x,int y){
    dis[x]=dis[y]+1;
    for(int i:e[x]){
        if((!vis[i])||i==y) continue;
        dfs4(i,x);
    }
}
void dfs5(int x,int y){
    f[x]=0;
    for(int i:e[x]){
        if((!vis[i])||i==y) continue;
        dfs5(i,x);
        if(f[i]+1>f[x]){
            if(f[x]) d[++cnt]=f[x];
            f[x]=f[i]+1;
        }
        else d[++cnt]=f[i]+1;
    }
}
void solve(int x){
    dfs4(x,0);
    int now=0;
    for(int i=1;i<=n;i++)
        if(vis[i]&&dis[i]>=dis[now])
            now=i;
    for(int i=0;i<=n;i++) ne[x][i]=INF;
    for(int i=1;i<=n;i++){
        if(vis[i]){
            now=i;
            cnt=0;
            dfs5(now,0);
            d[++cnt]=f[now];
            sort(d+1,d+1+cnt);
            for(int i=1;i<=cnt;i++) d[i]+=d[i-1];
            for(int i=cnt+1;i<=n;i++) d[i]=d[i-1];
            for(int i=0;i<=n;i++) ne[x][i]=min(ne[x][i],(x-1)*2-d[i]);
        }
    }
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int u,v;
    tid=read(),T=read();
    while(T--){
        n=read(),m=read();
        for(int i=1;i<=n;i++) a[i]=read(),b[i]=read();
        for(int i=1;i<n;i++){
            u=read(),v=read();
            e[u].push_back(v);
            e[v].push_back(u);
        }
        dfs1(1,0);
        dfs2(1,0,0);
        rw=INF,rt=0;
        for(int i=1;i<=n;i++){
            int t=max(dph[i],gh[i][0].x);
            if(t<=rw) rw=t,rt=i;
        }
        dfs3(rt,0);
        for(int i=1;i<=n;i++) vis[i]=0;
        q.push((node){c[rt],rt});
        w[0]=INF;
        for(int i=1;i<=n;i++){
            node t=q.top();
            q.pop();
            for(int j:e[t.y]){
                if(j==fa[t.y]) continue;
                q.push((node){c[j],j});
            }
            vis[t.y]=1,w[i]=min(w[i-1],q.top().x);
            solve(i);
        }
        for(int i=1;i<=m;i++){
            u=read(),v=read();
            v=min(v,n-1)+1;
            if(ne[n][v]<=u)
                printf("0 ");
            else{
                for(int j=1;j<=n;j++){
                    if(ne[j][v]>u){
                        printf("%lld ",w[j-1]);
                        break;
                    }
                }
            }
        }
        printf("\n");
        for(int i=1;i<=n;i++) e[i].clear(),vis[i]=0;
    }
    return 0;
}