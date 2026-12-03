#include<bits/stdc++.h>
#define int long long
#define ll long long
#define uint unsigned int
#define ull unsigned long long
#define ld double
#define PII pair<int,int>
#define umap unordered_map
#define debug(...) fprintf(stderr,__VA_ARGS__)
#define rep(k,l,r) for(int k=l;k<=r;++k)
#define per(k,r,l) for(int k=r;k>=l;--k)
#define chkmax(a,b) a=max(a,b)
#define chkmin(a,b) a=min(a,b)
#define cl(f,x) memset(f,x,sizeof(f))
#define lg(x) (31-__builtin_clz(x))
#define pcnt(x) __builtin_popcount(x)
using namespace std;
void file_IO() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
}
bool M1;
const int INF=0x3f3f3f3f;
const ll INFLL=0x3f3f3f3f3f3f3f3f;
const ld eps=1e-9;
const int N=15,M=1<<12;
int head[N],a[N],b[N],len;
struct node {
    int to,nxt;
}; node edge[N<<1];
void add_edge(int u,int v) {
    edge[++len]={v,head[u]}; head[u]=len;
}
int f[N<<1][N][N][M],g[M],mx1[N],mx2[N];
bool used[N];
int res,n,q;
void dfs(int c,int mx) {
    if(mx>res)
        return;
    if(c==n) {
        res=mx;
        return;
    }
    rep(i,1,n) {
        if(!used[i]) {
            int x=0;
            bool flag=true;
            for(int j=head[i];j;j=edge[j].nxt) {
                int v=edge[j].to;
                if(!used[v]) {
                    if(!x)
                        x=v;
                    else
                        flag=false;
                }
            }
            if(flag) {
                int val=min(a[i]+mx1[i]+mx2[i],b[i]);
                int tmx1=mx1[x],tmx2=mx2[x];
                if(x) {
                    if(val>mx1[x])
                        mx2[x]=mx1[x],mx1[x]=val;
                    else
                        chkmax(mx2[x],val);
                }
                used[x]=true;
                dfs(c+1,max(mx,val));
                used[x]=false;
                mx1[x]=tmx1; mx2[x]=tmx2;
            }
        }
    }
}
void solve() {
    scanf("%lld%lld",&n,&q);
    cl(head,0); len=0;
    rep(i,1,n)
        scanf("%lld",&a[i]);
    rep(i,1,n)
        scanf("%lld",&b[i]);
    rep(i,2,n) {
        int u,v;
        scanf("%lld%lld",&u,&v);
        add_edge(u,v);
        add_edge(v,u);
    }
    while(q--) {
        int x,y;
        scanf("%lld%lld",&x,&y);
        chkmin(x,(n<<1));
        chkmin(y,n);
        cl(f,false); cl(g,false);
        rep(i,1,n)
            f[0][0][i][1<<(i-1)]=true;
        rep(i,0,x) {
            rep(j,0,y) {
                rep(k,1,n) {
                    rep(S,0,(1<<n)-1) {
                        if(!f[i][j][k][S])
                            continue;
                        g[S]=true;
                        for(int t=head[k];t;t=edge[t].nxt) {
                            int v=edge[t].to;
                            f[i+1][j][v][S|(1<<(v-1))]=true;
                        }
                        rep(t,1,n) {
                            if((S>>(t-1))&1)
                                f[i][j+1][t][S]=true;
                        }
                    }
                }
            }
        }
        res=INFLL;
        per(S,(1<<n)-1,0) {
            if(!g[S])
                continue;
            cl(used,false);
            rep(i,1,n) {
                mx1[i]=mx2[i]=0;
                if((S>>(i-1))&1)
                    used[i]=true;
            }
            dfs(pcnt(S),0);
        }
        printf("%lld ",res);
    }
    puts("");
}
bool M2;
// g++ bomb.cpp -std=c++14 -O2 -Wall -o bomb
signed main() {
    file_IO();
    int _,testcase=1;
    scanf("%lld%lld",&_,&testcase);
    while(testcase--)
        solve();
    debug("used time = %dms\n",(signed)(1000*clock()/CLOCKS_PER_SEC));
    debug("used memory = %dMB\n",(signed)((&M1-&M2)/1024/1024));
    return 0;
}