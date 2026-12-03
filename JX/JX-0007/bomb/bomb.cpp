#include<bits/stdc++.h>
using namespace std;
#define debug(...) fprintf(stderr,__VA_ARGS__)
struct FSI{
    template<typename T>
    FSI& operator >> (T&res){
        res=0;T f=1;char ch=getchar();
        while(!isdigit(ch)){if(ch=='-') f=-1;ch=getchar();}
        while(isdigit(ch)){res=(res*10)+(ch-48);ch=getchar();}
        res*=f;
        return *this;
    }
} scan;
typedef long long ll;
const int N=2e5+5,MAXQ=1e6+5;
int a[N],b[N];
vector<int> G[N];
// int askw[MAXQ],askr[MAXQ];
int n,q;
int tmp[N],flag[N];
int son[N],dw[N],ss;
void dfs(int u,int fa,int lim){
    son[u]=dw[u]=0,tmp[u]=a[u];
    flag[u]=false;
    for(int v:G[u]){
        if(v==fa) continue;
        dfs(v,u,lim),flag[u]|=flag[v];
    }
    if(flag[u]){
        for(int v:G[u]){
            if(v==fa||!flag[v]) continue;
            dw[u]=max(dw[v]+1,dw[u]);
            if(dw[v]>=dw[son[u]]) son[u]=v;
        }
    } else {
        sort(G[u].begin(),G[u].end(),[](const int &x,const int &y){
            return tmp[x]>tmp[y];
        });
        int cnt=0;
        for(int v:G[u]){
            if(v==fa) continue;
            tmp[u]=min(tmp[u]+tmp[v],b[u]);
            if(++cnt==2) break;
        }
        if(tmp[u]>lim) flag[u]=true;
    }
    ss+=flag[u];
}
vector<int> vec;
void xfs(int u,int fa,int tt){
    if(!flag[u]) return;
    // debug("u = %d, fa = %d, dw = %d, son = %d, top = %d\n",u,fa,dw[u],son[u],tt);
    if(u==tt) vec.emplace_back(dw[u]+(fa!=0));
    if(son[u]&&flag[son[u]]) xfs(son[u],u,tt);
    for(int v:G[u]){
        if(v!=fa&&flag[v]&&v!=son[u]) xfs(v,u,v);
    }
}
int LIM;
vector<int> rr;
mt19937 rnd(random_device{}());
bool check(int x,int w,int r){
    for(int T=0;T<LIM&&T<n;T++){
        int rt=rr[T];
        // debug("check %d %d %d, rt = %d\n",x,w,r,rt);
        ss=0,dfs(rt,0,x);
        if(ss==0) return true;
        // debug("rt = %d, dfs done, flag = ",rt);
        // for(int i=1;i<=n;i++) debug("%d%c",flag[i]," \n"[i==n]);
        vec.clear();
        xfs(rt,0,rt);
        sort(vec.begin(),vec.end(),greater<int>());
        // debug("long chain = ");for(int t:vec) debug("%d ",t);debug("\n");
        int cur=2*(ss-1);
        for(int i=0;i<=r&&i<vec.size();i++) cur-=vec[i];
        if(cur<=w) return true;
    }
    return false;
}
void work(){
    scan>>n>>q;
    for(int i=1;i<=n;i++) scan>>a[i]>>b[i],a[i]=min(a[i],b[i]);
    for(int i=1,u,v;i<n;i++){
        scan>>u>>v;
        G[u].emplace_back(v),G[v].emplace_back(u);
    }
    for(int i=1;i<=n;i++) rr.emplace_back(i);
    shuffle(rr.begin(),rr.end(),rnd);
    for(int i=1;i<=q;i++){
        int w,r;
        scan>>w>>r;
        int L=0,R=1e9;
        while(L<R){
            int mid=(L+R)>>1;
            if(check(mid,w,r)) R=mid;
            else L=mid+1;
        }
        printf("%d%c",R," \n"[i==q]);
    }
}
void clear(){
    for(int i=1;i<=n;i++) G[i].clear();
    rr.clear();
}
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T;
    scan>>c>>T;
    if(c<=2) LIM=1e9;
    else if(c<=5) LIM=50;
    else LIM=5;
    while(T--) work(),clear();
    return 0;
}
#undef debug


//That's it.
//sorry for being here.