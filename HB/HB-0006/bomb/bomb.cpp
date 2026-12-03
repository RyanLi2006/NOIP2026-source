#include<bits/stdc++.h>
using namespace std;

const int N=200005,inf=1e9;
pair<int,int>E0[N];
vector<int>E[N];
priority_queue<pair<int,int>>qp;
unsigned A[N],B[N];
int Tid,Tcnt,n,q,root,deg[N],rk[N],vis[N];
int fa[N],F[N][3],G[N][3],mx[N];

template<typename qwq>inline void cmin(qwq &a,qwq b){(a>b)&&(a=b);}
template<typename qwq>inline void cmax(qwq &a,qwq b){(a<b)&&(a=b);}
template<typename qwq>inline qwq pmin(qwq a,qwq b){return a<b?a:b;}
template<typename qwq>inline qwq pmax(qwq a,qwq b){return a>b?a:b;}
template<typename qwq>inline void read(qwq &a){
    a=0;int c=getchar(),f=0;
    while(!isdigit(c)) f|=c=='-',c=getchar();
    while(isdigit(c)) a=10*a+c-'0',c=getchar();
    if(f) a=-a;
}

template<typename qwq>inline void write(qwq a,char c){
    int stk[20],top=0;
    do{
        stk[++top]=a%10,a/=10;
    }while(a);
    while(top) putchar('0'+stk[top--]);
    putchar(c);
}

void dfs1(int u){
    E[u].erase(remove(E[u].begin(),E[u].end(),fa[u]),E[u].end());
    unsigned fi=0,se=0,tmp;
    for(auto &v:E[u]){
       fa[v]=u,dfs1(v),tmp=F[v][0];
       if(fi<tmp) swap(fi,tmp);
       if(se<tmp) swap(se,tmp);
       cmax(F[u][1],F[v][1]);
    }
    F[u][0]=pmin(B[u],A[u]+fi+se),cmax(F[u][1],F[u][0]);
}

void dfs2(int u){
    unsigned fi=G[u][0],se=0,th=0,tmp;
    for(auto &v:E[u]){
        tmp=F[v][0];
        if(fi<tmp) swap(fi,tmp);
        if(se<tmp) swap(se,tmp);
        if(th<tmp) swap(th,tmp);
    }
    for(auto &v:E[u]){
        if(F[v][0]==fi) G[v][0]=pmin(B[u],A[u]+se+th);
        else if(F[v][0]==se) G[v][0]=pmin(B[u],A[u]+fi+th);
        else G[v][0]=pmin(B[u],A[u]+fi+se);
        G[v][1]=G[v][0];
    }
    int mx=G[u][1],mxx=0,tt=0;
    for(auto &v:E[u]){
        tt=F[v][1];
        if(mx<tt) swap(mx,tt);
        if(mxx<tt) swap(mxx,tt);
    }
    for(auto &v:E[u]){
        if(mx==F[v][1]) cmax(G[v][1],mxx);
        else cmax(G[v][1],mx);
        dfs2(v);
    }
}

void dfs3(int u,int mx,unsigned fi,int rt){
    if(mx>=F[rt][2]) return;
    unsigned se=0,th=0,tmp;
    for(auto &v:E[u]){
        tmp=F[v][0];
        if(fi<tmp) swap(fi,tmp);
        if(se<tmp) swap(se,tmp);
        if(th<tmp) swap(th,tmp);
    }
    int mxx=0,tt=0;
    for(auto &v:E[u]){
        tt=F[v][1];
        if(mx<tt) swap(mx,tt);
        if(mxx<tt) swap(mxx,tt);
    }
    tt=pmin(B[u],A[u]+fi+se);
    cmin(F[rt][2],pmax(mx,tt));
    for(auto &v:E[u]){
        if(F[v][0]==fi) tmp=pmin(B[u],A[u]+se+th);
        else if(F[v][0]==se) tmp=pmin(B[u],A[u]+fi+th);
        else tmp=pmin(B[u],A[u]+fi+se);
        tt=tmp;
        if(mx==F[v][1]) cmax(tt,mxx);
        else cmax(tt,mx);
        dfs3(v,tt,tmp,rt);
    }
}

void dfs4(int u,int mx,unsigned fi,int rt,int pre){
    if(mx>=G[rt][2]) return;
    unsigned se=0,th=0,tmp;
    for(auto &v:E[u]){
        if(v==pre) continue;
        tmp=F[v][0];
        if(fi<tmp) swap(fi,tmp);
        if(se<tmp) swap(se,tmp);
        if(th<tmp) swap(th,tmp);
    }
    int mxx=0,tt=0;
    for(auto &v:E[u]){
        if(v==pre) continue;
        tt=F[v][1];
        if(mx<tt) swap(mx,tt);
        if(mxx<tt) swap(mxx,tt);
    }
    if(pre!=fa[u]&&fa[u]){
        tmp=G[u][0];
        if(fi<tmp) swap(fi,tmp);
        if(se<tmp) swap(se,tmp);
        if(th<tmp) swap(th,tmp);
        tt=G[u][1];
        if(mx<tt) swap(mx,tt);
        if(mxx<tt) swap(mxx,tt);
    }
    tt=pmin(B[u],A[u]+fi+se);
    cmin(G[rt][2],pmax(mx,tt));
    for(auto &v:E[u]){
        if(v==pre) continue;
        if(F[v][0]==fi) tmp=pmin(B[u],A[u]+se+th);
        else if(F[v][0]==se) tmp=pmin(B[u],A[u]+fi+th);
        else tmp=pmin(B[u],A[u]+fi+se);
        tt=tmp;
        if(mx==F[v][1]) cmax(tt,mxx);
        else cmax(tt,mx);
        dfs4(v,tt,tmp,rt,u);
    }
    if(fa[u]&&pre!=fa[u]){
        if(G[u][0]==fi) tmp=pmin(B[u],A[u]+se+th);
        else if(G[u][0]==se) tmp=pmin(B[u],A[u]+fi+th);
        else tmp=pmin(B[u],A[u]+fi+se);
        tt=tmp;
        if(mx==G[u][1]) cmax(tt,mxx);
        else cmax(tt,mx);
        dfs4(fa[u],tt,tmp,rt,u);
    }
}

int up,stk[N],val[N];

void dfs5(int u){
    int d=0,mx=0;val[u]=0;
    for(auto &v:E[u]){
        if(vis[v]) dfs5(v),cmax(mx,val[v]);
    }
    for(auto &v:E[u]){
        if(vis[v]){
            if(mx==val[v]) val[u]=val[v],mx=-1;
            else stk[++up]=val[v];
        }
    }
    val[u]++;
}

inline bool check(int mid,int w,int k){//[1,mid]
    if(w>=2*(mid-1)) return 1;
    if(w<mid-1) return 0;
    for(int i=1;i<=mid;i++) vis[rk[mid]]=1;
    for(int i=mid+1;i<=n;i++) vis[rk[i]]=0;
    w-=(mid-1),k+=2;
    if(w+k>=mid-1) return 1;
    up=0,dfs5(root),stk[++up]=val[root];
    sort(stk+1,stk+1+up,greater<int>());int rest=mid-1;
    for(int i=1;i<=k&&i<=up;i++) rest-=stk[i];
    return rest<=0;
}

void query(){
    int w,k,l=0,r=n,mid;read(w),read(k);
    for(;l<r;){
        if(check(mid=(l+r+1)>>1,w,k)) l=mid;
        else r=mid-1;
    }
    write(F[rk[l+1]][2],' ');
}

void solve(){
    read(n),read(q);
    for(int i=1;i<=n;i++) deg[i]=0,fa[i]=0;
    for(int i=1;i<=n;i++) read(A[i]),read(B[i]);
    for(int i=1;i<n;i++){
        read(E0[i].first),read(E0[i].second); 
        deg[E0[i].first]++,deg[E0[i].second]++;
    }
    for(int i=1;i<=n;i++) E[i].reserve(deg[i]);
    for(int i=1;i<n;i++){
        int u=E0[i].first,v=E0[i].second;
        E[u].emplace_back(v),E[v].emplace_back(u);
    }
    dfs1(1),dfs2(1),root=1,rk[n+1]=0,F[0][2]=0;
    for(int i=1;i<=n;i++) F[i][2]=inf,dfs3(i,0,0,i);
    for(int i=2;i<=n;i++) G[i][2]=inf,dfs4(fa[i],0,0,i,i);
    for(int i=1;i<=n;i++) mx[i]=G[i][2];
    for(int i=1;i<=n;i++){
        for(auto &v:E[i]) cmax(mx[i],F[v][2]);
        if(mx[i]<mx[root]) root=i;
    }
    for(int i=2;i<=n;i++) E[i].emplace_back(fa[i]),fa[i]=0;
    dfs1(root),qp.emplace(F[root][2],root);
    for(int i=1;i<=n;i++) F[i][2]=inf,dfs3(i,0,0,i);
    for(int i=1,u;i<=n;i++){
        u=rk[i]=qp.top().second,qp.pop();
        for(auto &v:E[u]) qp.emplace(F[v][2],v);
    }
    // for(int i=1;i<=n;i++) cerr<<mx[i]<<' ';
    // cerr<<root<<'\n';
    // for(int i=1;i<=n;i++) cerr<<F[i][2]<<' ';
    for(int i=1;i<=q;i++) query();
    putchar('\n');
}

int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    for(read(Tid),read(Tcnt);Tcnt--;) solve();
    return 0;
}