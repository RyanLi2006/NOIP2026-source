#include<bits/stdc++.h>
using namespace std;
inline int read(){
    int x=0,f=1; char c=getchar();
    while(c>'9'||c<'0'){ if(c=='-') f=-1; c=getchar(); }
    while(c<='9'||c>='0'){ x=x*10+c-'0'; c=getchar(); }
    return x*f;
}
typedef long long ll;
const int N=500005,M=5000005;
const ll INF=1e18;
int c,T,n,q;
ll a[N],b[N];
int mov[N],mx[N];
struct edge{
    int to,nxt;
}e[M*2];
int head[N],tot=0;
void add(int u,int v){
    e[++tot]={v,head[u]};
    head[u]=tot;
}
bool vis[N];
ll p[N];
int stp=0;
ll dfs(int u,int f,int id){
	stp++;
	if(stp==mx[id]){
        ll res=0;
        for(int i=1;i<=n;i++) res+=p[i];
        return res;
	}
    int cnt=0; ll x=INF,x2;
	for(int i=head[u];i;i=e[i].nxt){
        int v=e[i].to;
        if(v==f) continue;
        if(vis[v]){
            cnt++;
            if(p[v]<x){
                x2=x;
                x=p[v];
            }
        }
	}
    if(cnt>=2) p[u]=min(a[u]+x+x2,b[u]);
    if(cnt==1) p[u]=min(a[u]+x,b[u]);
    if(cnt==0) p[u]=min(a[u],b[u]);
    for(int i=head[u];i;i=e[i].nxt){
        int v=e[i].to;
        if(v==f) continue;
        dfs(v,u,id);
    }
    return 0;
}
void solve(int id){
    ll res=-INF;
    for(int i=1;i<=n;i++){
		stp=0;
        for(int j=1;j<=n;j++){ vis[i]=0; p[i]=0; }
        res=max(res,dfs(i,0,id));
    }
    cout<<res<<" ";
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    c=read(); T=read();
    while(T--){
        n=read(),q=read();
        for(int i=1;i<=n;i++){
            a[i]=read(); b[i]=read();
        }
        for(int i=1;i<n;i++){
            int u,v; u=read(),v=read();
            add(u,v); add(v,u);
        }
        for(int i=1;i<=q;i++){
            mov[i]=read(); mx[i]=read();
        }
        for(int i=1;i<=n;i++) solve(i);
        cout<<endl;
    }
    return 0;
}
