#include <bits/stdc++.h>
using namespace std;
const int N=2100,mod=1e9+7;
const int INF=1e9;
int n,q;
int a[N],b[N];
vector <int> e[N];
bool vis[N];
int f[N][N];
bool o[N];
void dfs2(int x,int fa){
    o[x]=1;
    for(int y:e[x]){
        if(y==fa||vis[y])
            continue;
        dfs2(y,x);
    }
}
int g[N];
void dfs3(int x,int fa){
    g[x]=a[x];
    int l=0,r=0;
    for(int y:e[x]){
        if(y==fa||o[y]==0)
            continue;
        dfs3(y,x);
        if(a[y]>r)
            r=a[y];
        if(r>l)
            swap(l,r);
    }
    g[x]=min(g[x]+l,b[x]);
    g[x]=min(g[x]+r,b[x]);
}
int calcb(int v){
    dfs3(v,0);
    return g[v];
}
void calca(int u,int v){
    for(int i=1;i<=n;i++)
        o[i]=0;
    dfs2(v,0);
    f[u][v]=INF;
    for(int i=1;i<=n;i++)
        if(o[i]){
            f[u][v]=min(f[u][v],calcb(i));
            // if(u==2&&v==1)
            //     printf("%d %d\n",i,calcb(i));
        }
    // if(u==2&&v==1){
    //     for(int i=1;i<=n;i++)
    //         printf("%d ",o[i]);
    //     puts("");
    // }
    // printf("%d %d %d\n",u,v,f[u][v]);
}
void dfs1(int u,int x,int fa){
    vis[x]=1;
    for(int y:e[x]){
        if(y==fa)
            continue;
        calca(u,y);
        dfs1(u,y,x);
    }
    vis[x]=0;
}
int dp[N];
priority_queue <int> pq;
int sum;
void dfs4(int u,int z,int x,int fa){
    dp[x]=0;
    for(int y:e[x]){
        if(y==fa||f[u][y]<=z)
            continue;
        dfs4(u,z,y,x);
        sum++;
        if(dp[y]+1>dp[x]){
            pq.push(dp[x]);
            dp[x]=dp[y]+1;
        }
        else
            pq.push(dp[y]+1);
    }
}
bool checkb(int u,int x,int y,int z){
    sum=0;
    dfs4(u,z,u,0);
    // printf("%d %d %d %d\n",u,z,sum,y);
    while(y&&pq.empty()==0){
        // if(u==5&&z==1)
        //     printf("%d ",pq.top());
        pq.pop();
        y--;
    }
    while(pq.empty()==0){
        // if(u==5&&z==1)
        //     printf("%d ",pq.top());
        sum+=pq.top();
        pq.pop();
    }
    // if(u==5&&z==1)
    //     puts("");
    // printf("!%d %d %d %d\n",u,z,sum,x);
    return sum<=x;
}
bool checka(int x,int y,int z){
    for(int i=1;i<=n;i++)
        if(checkb(i,x,y,z))
            return 1;
    return 0;
}
void solve(){
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++)
        scanf("%d%d",&a[i],&b[i]);
    for(int i=1;i<=n;i++)
        e[i].clear();
    for(int i=1;i<n;i++){
        int u,v;
        scanf("%d%d",&u,&v);
        e[u].push_back(v);
        e[v].push_back(u);
    }
    for(int i=1;i<=n;i++)
        dfs1(i,i,0);
    while(q--){
        int x,y;
        scanf("%d%d",&x,&y);
        int l=0,r=INF;
        while(l!=r){
            int mid=(l+r)>>1;
            if(checka(x,y,mid))
                r=mid;
            else
                l=mid+1;
        }
        printf("%d ",l);
    }
    puts("");
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--)
        solve();
    return 0;
}