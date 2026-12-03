#include<bits/stdc++.h>
// #define int long long
using namespace std;

inline void rd(int &x){
    char c=getchar_unlocked();x=0;
    while(c>'9'||c<'0')c=getchar_unlocked();
    while(c>='0'&&c<='9')x=x*10+c-'0',c=getchar_unlocked();
}
int dfn[N],low[N],dfntot;
int vis[N],st[N],top,is[N];
void tarjan(int x){//强连通
    dfn[x]=low[x]=++dfntot,vis[x]=1,st[++top]=x;
    for(int y:g[x])
        if(!dfn[y]){
            tarjan(y,x),low[x]=min(low[x],low[y]);
            if(low[y]==dfn[x]){
                scc++;
                while(st[top]!=x)
                    is[st[top]]=1,vis[st[top]]=0,Scc[scc].push_back(st[top--]);
                Scc[scc].push_back(x),is[x]=1;
            }
        }
        else if(vis[y])
            low[x]=min(low[x],dfn[y]);

/*
for(int i=1;i<=n;i++)
    if(!is[i])
        //new scc i
*/
}


int qpow(int x,int y,int s=1){
    while(y){
        if(y&1)s*=x,s%=mod;
        x*=x,x%=mod,y>>=1;
    }return s;
}
void init(){
    fac[0]=1;
    for(int i=1;i<=N-5;i++)fac[i]=fac[i-1]*i%mod;
    inv[N-5]=qpow(fac[N-5],mod-2);
    for(int i=N-5;i>=1;i--)inv[i-1]=inv[i]*i%mod;
}
int C(int n,int m){
    if(n<0||n<m)return 0;
    return fac[n]*inv[m]%mod*inv[n-m]%mod;
}

namespace BIT{
    int tr[N];
    inline int lowbit(int x){return x&-x;}
    inline void update(int x,int k){
        while(x<=n)tr[x]+=k,x+=lowbit(x);
    }
    inline int query(int x,int s=0){
        while(x)s+=tr[x],x-=lowbit(x);
        return s;
    }
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);
    freopen(".in","r",stdin);
    freopen(".out","w",stdout);

}