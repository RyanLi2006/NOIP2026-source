#include<bits/stdc++.h>
#define int long long
using namespace std;
#define fi first
#define sc second
#define pii pair<int,int>
#define pdd pair<double,double>
#define pb push_back
#define umap unordered_map
#define mset multiset
#define pq priority_queue
#define ull unsigned long long
#define i128 __int128
#define ld long double
#define fixs fixed<<setprecision
#define FileIn(x) freopen(x".in","r",stdin)
#define FileOut(x) freopen(x".out","w",stdout)
#define FileIO(x) FileIn(x),FileOut(x)
namespace FastIO{
    char buf[1<<21],*p1=buf,*p2=buf;
#define getchar() (p1==p2&&(p1=buf,p2=(p1+fread(buf,1,1<<21,stdin)))==p1?EOF:*p1++)
    template<typename T>inline T read(){T x=0,w=0;char ch=getchar();while(ch<'0'||ch>'9') w|=(ch=='-'),ch=getchar();while('0'<=ch&&ch<='9') x=x*10+(ch^'0'),ch=getchar();return w?-x:x;}
    template<typename T>inline void write(T x){if(!x) return ;write(x/10),putchar((x%10)^'0');}
    template<typename T>inline void print(T x){if(x>0) write<T>(x);else if(x<0) putchar('-'),write<T>(-x);else putchar('0');}
    template<typename T>inline void print(T x,char en){print(x),putchar(en);}
};using namespace FastIO;
const int maxn=2e5+10;
int o,n,q,a[maxn],b[maxn];
vector<int> g[maxn];
namespace Solve1{
    const int maxs=(1<<12)+10;
    int f[maxs],vis[maxn],val[maxn],p,maxd[maxn],son[maxn];
    vector<int> nd,len;
    void dfs(int u,int fa,int S){
        maxd[u]=son[u]=0;
        for(int v:g[u]){
            if(v==fa||(!((S>>(v-1))&1))) continue;
            dfs(v,u,S),maxd[u]=max(maxd[u],maxd[v]+1);
            if(maxd[v]>maxd[son[u]]) son[u]=v;
        }
    }
    void getc(int u,int fa,int S,int dep){
        // cerr<<u<<" "<<son[u]<<" "<<dep<<endl;
        if(son[u]) getc(son[u],u,S,dep+1);
        else len.pb(dep);
        for(int v:g[u]) if(v!=fa&&v!=son[u]&&((S>>(v-1))&1)) getc(v,u,S,1);
    }
    bool chk(int S,int x,int y){
        int cnt=__builtin_popcount(S),tmp=cnt;
        for(int i=1;i<=n;i++){
            for(int j:g[i]) if(i>j) cnt-=(((S>>(i-1))&1)&&(((S>>(j-1)))&1));
        }
        if(cnt!=1) return 0;
        for(int i=1;i<=n;i++){
            if(!((S>>(i-1))&1)) continue;
            // cerr<<S<<" "<<i<<":"<<endl;
            len.clear(),dfs(i,i,S),getc(i,i,S,0);
            int sum=2*(tmp-1),rep=y+1;
            sort(len.begin(),len.end());
            // for(int x:len) cerr<<x<<" ";cerr<<endl;
            while(len.size()&&rep--) sum-=len.back(),len.pop_back();
            if(sum<=x) return 1;
        }
        return 0;
    }
    void Dfs(int u,int fa,int S,bool flg){
        vector<int> vec;
        for(int v:g[u]){
            if(v==fa||((S>>(v-1))&1)) continue;
            Dfs(v,u,S,flg),vec.pb(val[v]);
        }
        sort(vec.begin(),vec.end(),greater<int>());
        int sz=min(2ll,(int)vec.size());
        val[u]=a[u];
        if(flg) nd.pb(u);
        for(int i=0;i<sz;i++) val[u]+=vec[i];
        val[u]=min(val[u],b[u]),p=max(p,val[u]);
    }
    int calc(int rt,int S){
        // cerr<<"calc:"<<rt<<" "<<S<<endl;
        nd.clear(),p=0,Dfs(rt,rt,S,1);
        // for(int x:nd) cerr<<x<<" ";cerr<<endl;
        int minn=1e9;
        for(int x:nd) p=0,Dfs(x,x,S,0),minn=min(minn,p),vis[x]=1;
        return minn;
    }
    void solve(){
        maxd[0]=-1;
        while(q--){
            int x=read<int>(),y=read<int>(),res=1e9;
            for(int i=0;i<(1<<n);i++){
                if(!chk(i,x,y)) continue;
                // cerr<<"now:"<<i<<endl;
                int maxx=0;
                for(int j=1;j<=n;j++) vis[j]=0;
                for(int j=1;j<=n;j++) if(!vis[j]&&!((i>>(j-1))&1)) maxx=max(maxx,calc(j,i));
                // cerr<<"maxx="<<maxx<<endl;
                res=min(res,maxx);
            }
            print(res,' ');
            // cerr<<"end"<<endl;
        }
        putchar('\n');
    }
}
void solve(){
    n=read<int>(),q=read<int>();
    for(int i=1;i<=n;i++) a[i]=read<int>(),b[i]=read<int>(),a[i]=min(a[i],b[i]);
    for(int i=1,u,v;i<n;i++) u=read<int>(),v=read<int>(),g[u].pb(v),g[v].pb(u);
    Solve1::solve();
    for(int i=1;i<=n;i++) g[i].clear();
}
signed main(){
    FileIO("bomb");
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int t=1;
    o=read<int>(),t=read<int>();
    while(t--) solve();
    return 0;
}