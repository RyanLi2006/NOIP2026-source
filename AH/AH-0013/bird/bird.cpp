#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll Md=1e9+7;
const int N=5e3+5;
ll p[N],np[N];

ll inv(ll x) {
    ll w=Md-2,r=1;
    for(;w;) {
        if(w&1) r=r*x%Md;
        x=x*x%Md; w=w>>1;
    }
    return r;
}
 
namespace mth {
    ll f[N][N];
    void pre() {
        f[0][0]=1;
        for(int i=1;i<N;++i) for(int j=0;j<=i;++j) f[i][j]=(f[i-1][j]+(j?f[i-1][j-1]:0))%Md;
    }
    ll binom(int x,int y) { return f[x][y]; }
};
using mth::binom;

int c;
int n,a[N];
void add(ll &x,ll y) { y%=Md; x=(x+y)%Md; }

namespace bf {
    typedef vector<int> vi;
    map<vi,bool> vis;
    ll ans;

    void dfs(vi w) {
        if(vis[w]) return ; vis[w]=true;
        ll mt=1; for(auto u:w) mt=mt*p[u]%Md;//,cerr << u << ' ';
        // cerr << "\n";
        ans+=mt; vi tp;
        for(int i=0;i<n;++i) {
            for(int j=0;j<=i;++j) {
                tp=w; for(int l=j;l<=i;++l) tp[l]=i+1;
                for(int k=i;k<n;++k) {
                    tp[k]=i+1; dfs(tp);
                }
            }
        }
    }

    void wk() {
        vis.clear(); ans=0;
        vi tmp; tmp.clear();
        for(int i=1;i<=n;++i) tmp.push_back(a[i]);
        dfs(tmp); printf("%lld\n",ans%Md);
    }
};

namespace B {
    const int N2=85;
    ll f[N2][N2][N2],g[N2][N2],h[N2][N2]; // i -> <-
    bool ok[N2],ok1[N2];

    void wk() {
        memset(ok1,false,sizeof ok1);
        memset(ok,false,sizeof ok);
        for(int i=1;i<=n;++i) {
            if(a[i]==i) continue;
            if(a[i]) ok1[i]=true,ok[a[i]]=true; 
        }
        f[0][0][0]=1;
        for(int i=1;i<=n;++i) {
            memset(g,0,sizeof g);
            for(int j=0;j<=n;++j) for(int k=0;k<=n;++k) f[i][j][k]=f[i-1][j][k]*p[j]%Md*np[k]%Md;
            // -> <-
            memset(h,0,sizeof h);
            for(int j=0;j<=n;++j) for(int k=0;k<=n;++k) {
                for(int t=0;t<=j;++t) add(h[t][k],f[i][j][k]*binom(j,t));
            }
            for(int j=0;j<=n;++j) for(int k=0;k<=n;++k) add(h[j][k+1],h[j][k]);
            for(int j=0;j<=n;++j) for(int k=0;k<=n;++k) add(g[j][k],h[j][k]);
            // -> ->
            for(int j=0;j<=n;++j) for(int k=0;k<=n;++k) {
                for(int t=0;t<=j;++t) add(g[t+1][k],f[i][j][k]*binom(j,t));
            }
            // <- <-
            for(int j=0;j<=n;++j) for(int k=1;k<=n;++k) {
                for(int t=k;t<=n;++t) add(g[j][t-1],f[i][j][k]*k);
            }
            // special : a[i] banned
            if(!a[i] || (ok[i] && ok1[i])) {
                for(int j=0;j<=n;++j) for(int k=0;k<=n;++k) {
                    ll h=(a[i]<i?np[i-a[i]]:p[a[i]-i]);
                    add(g[j][k],f[i][j][k]*h);
                }
            }
            for(int j=0;j<=n;++j) for(int k=0;k<=n;++k) f[i][j][k]=g[j][k];
        }
        ll o=1;
        for(int i=1;i<=n;++i) o=o*p[i]%Md;
        printf("%lld\n",f[n][0][0]*o%Md);
    }
};

void wk() {
    scanf("%d%lld",&n,&p[1]);
    for(int i=2;i<=n;++i) p[i]=p[i-1]*p[1]%Md;
    np[1]=inv(p[1]);
    for(int i=2;i<=n;++i) np[i]=np[i-1]*np[1]%Md;
    for(int i=1;i<=n;++i) scanf("%d",&a[i]);
    if(n<=6) { bf::wk(); return ; }
    B::wk();
}

signed main() {
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    
    p[0]=np[0]=1; mth::pre();


    int t; scanf("%d%d",&c,&t);
    for(;t--;) wk();

    return 0; 
}