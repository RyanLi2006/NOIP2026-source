// Wyh is extremely cute!
// I love Wyh!
// This problem is too complicated to deal with,but I'm already AFO!
// The revolution is not success yet.Comrades still need to work hard!
// 
#include<bits/stdc++.h>
#define int long long 
using namespace std;

const int maxn=2e5+10;
const int inf=1e11;
int c,T,n,q,cnt,Sbj,Wyh;
int head[maxn],son[maxn],deg[maxn];
bool is[maxn],vis[maxn];
struct node{
    int x,y;
}a[maxn];
struct edge{
    int v,nxt;
}e[maxn<<1];
inline void add(int u,int v){
    e[++cnt].v=v;
    e[cnt].nxt=head[u];
    head[u]=cnt;
}
inline void ipt(){
    cnt=0;
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++)head[i]=0;
    for(int i=1;i<=n;i++)scanf("%lld%lld",&a[i].x,&a[i].y);
    for(int i=1;i<n;i++){
        int u,v;
        scanf("%lld%lld",&u,&v);
        add(u,v);
        add(v,u);
    }
}
queue<int>Q;
inline void bfs(int s){
    vis[s]=true;
    Q.push(s);
    while(!Q.empty()){
        int u=Q.front();
        Q.pop();
        for(int i=head[u];i;i=e[i].nxt){
            int v=e[i].v;
            if(is[v]&&!vis[v]){
                vis[v]=true;
                Q.push(v);
            }
        }
    }
}
inline void dfs(int u,int fa){
    for(int i=head[u];i;i=e[i].nxt){
        int v=e[i].v;
        if(v!=fa&&is[v]){
            deg[v]++;
            deg[u]++;
            dfs(v,u);
        }
    }
}
inline bool check(int mid){
    for(int i=1;i<=n;i++)is[i]=false,vis[i]=false,deg[i]=0;
    int tt=0;
    for(int i=1;i<=n;i++){
        if(a[i].x>mid){
            is[i]=true;
            ++tt;
        }
    }
    if(tt>Sbj)return false;
    int tot=0;
    for(int i=1;i<=n;i++){
        if(is[i]&&!vis[i]){
            ++tot;
            bfs(i);
        }
    }
    if(tot>1)return false;
    if(tot==0)return true;
    int rt;
    for(int i=1;i<=n;i++){
        if(is[i]){
            rt=i;
            break;
        }
    }
    dfs(rt,rt);
    for(int i=1;i<=n;i++){
        if(is[i]&&deg[i]==1){
            rt=i;
            break;
        }
    }
    dfs(rt,rt);
    int Wyh_is_cute=0;
    for(int i=1;i<=n;i++)Wyh_is_cute+=(deg[i]-1);
    if(Wyh_is_cute>Wyh)return false;
    return true;
}
inline void solve(){
    while(q--){
        scanf("%lld%lld",&Sbj,&Wyh);
        int l=0,r=inf,ans;
        while(l<=r){
            // printf("= %lld %lld\n",l,r);
            int mid=l+r>>1;
            if(check(mid)){
                ans=mid;
                r=mid-1;
            }
            else l=mid+1;
        }
        printf("%lld",ans);
        if(q)printf(" ");          
    }
    printf("\n");
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
        ipt();    
        solve();
    }
    return 0;
}