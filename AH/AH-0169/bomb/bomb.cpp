#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define int long long
using namespace std;
int read(){
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')f=-1,c=getchar();
        else c=getchar();
    }
    while('0'<=c&&c<='9'){
        x=x*10+c-48;
        c=getchar();
    }
    return x*f;
}
const int N=2e5+5,inf=1e18;
struct node{
    int x,w,id,lim;
}a[N];
vector<int>e[N];
void W(int x){
    if(!a[x].lim)return ;
    int ma1=0,ma2=0;
    for(auto v:e[x]){
        if(a[v].x>ma1)ma2=ma1,ma1=a[v].x;
        else if(a[v].x>ma2)ma2=a[v].x;
    }
    a[x].w=max(a[x].x+ma1+ma2,a[x].lim);
}
int siz[N],dfn[N],dep[N],fa[N],top[N],son[N],cnt;
void dfs(int x,int f){
    fa[x]=f;siz[x]=1;dep[x]=dep[f]+1;
    int ma=0,j=0;
    for(auto i:e[x]){
        if(i!=f){
            dfs(i,x);
            siz[x]+=siz[i];
            if(siz[i]>ma)ma=siz[i],j=i;
        }
    }
    son[x]=j;
}
void dfs2(int x,int he){
    top[x]=he;dfn[x]=++cnt;
    if(son[x])dfs2(son[x],he);
    for(auto i:e[x]){
        if(i!=fa[x]&&i!=son[x])dfs2(i,i);
    }
}
int lca(int x,int y){
    while(top[x]!=top[y]){
        if(dep[top[x]]<dep[top[y]])swap(x,y);
        x=fa[top[x]];
    }
    return dep[x]<dep[y]?x:y;
}
int change(int x,int y){
    while(top[x]!=top[y]){
        if(dep[top[x]]<dep[top[y]])swap(x,y);
        int k=fa[top[x]];
        while(x!=k){
            a[x].x=0,a[x].w=0;a[x].lim=0;
            for(auto i:e[a[x].id])W(i);
            x=fa[x];
        }
    }
    if(dep[x]<dep[y])swap(x,y);
    while(x!=y){
        a[x].x=0,a[x].w=0;a[x].lim=0;
        for(auto i:e[a[x].id])W(i);
        x=fa[x];
    }
}
signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int _=read(),T=read();
    while(T--){
        int n=read(),q=read();
        rep(i,1,n)a[i].x=read(),a[i].lim=read(),a[i].id=i;
        rep(i,2,n){
            int u=read(),v=read();
            e[u].push_back(v);
            e[v].push_back(u);
        }
        rep(i,1,n)W(i);
        sort(a+1,a+n+1,[](node a,node b){return a.w>b.w;});
        //cout<<a[1].id<<" "<<a[1].w<<endl;
        dfs(1,0);dfs2(1,1);
        //cout<<"*"<<endl;
        while(q--){
            int w=read(),r=read();
            if(w==0&&r==0){
                a[1].x=0,a[1].w=0;a[1].lim=0;
                for(auto i:e[a[1].id])W(i);
                sort(a+1,a+n+1,[](node a,node b){return a.w>b.w;});
            }
            int i=1;
            while(r){
                int rt=lca(a[i].id,a[i+1].id),f=0;
                int d=dep[a[i].id]+dep[a[i+1].id]-2*dep[rt];
                if(d<=r){
                    change(i,i+1);r-=d;
                    sort(a+1,a+n+1,[](node a,node b){return a.w>b.w;});
                    f=1;
                }else if(w){
                    w--;
                    a[i].w=0;a[i+1].w=0;a[i].x=0,a[i+1].x=0;a[i].lim=0;a[i+1].lim=0;
                    for(auto v:e[a[i].id])W(v);
                    for(auto v:e[a[i+1].id])W(v);
                    sort(a+1,a+n+1,[](node a,node b){return a.w>b.w;});
                    f=1;
                }
                if(!f)break;
            }
            //cout<<a[1].id<<" "<<a[1].x<<" "<<a[1].w<<endl;
            printf("%lld\n",a[1].w);
        }
    }
    return 0;
}
