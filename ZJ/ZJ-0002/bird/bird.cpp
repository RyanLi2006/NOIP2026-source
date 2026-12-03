#include<bits/stdc++.h>
// #define int long long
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
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
}
bool M1;
const int INF=0x3f3f3f3f;
const ll INFLL=0x3f3f3f3f3f3f3f3f;
const ld eps=1e-9;
const int MOD=1e9+7;
const int inv2=(MOD+1)>>1;
int qpow(int a,int b) {
    int res=1,base=a;
    while(b) {
        if(b&1)
            res=1ll*res*base%MOD;
        base=1ll*base*base%MOD; b>>=1;
    }
    return res;
}
const int N=5e3+5;
int jc[N],inv_jc[N];
void init(int n=5e3) {
    jc[0]=1;
    rep(i,1,n)
        jc[i]=1ll*jc[i-1]*i%MOD;
    inv_jc[n]=qpow(jc[n],MOD-2);
    per(i,n-1,0)
        inv_jc[i]=1ll*inv_jc[i+1]*(i+1)%MOD;
}
int C(int n,int m) {
    if(n<m||m<0)
        return 0;
    return 1ll*jc[n]*inv_jc[n-m]%MOD*inv_jc[m]%MOD;
}
void add(int &a,int b) {
    a+=b;
    if(a>=MOD)
        a-=MOD;
}
void sub(int &a,int b) {
    a-=b;
    if(a<0)
        a+=MOD;
}
int f[N][N],a[N],b[N],pw[N],n,p,res;
bool check() {
    rep(i,1,n) {
        if(a[i]) {
            rep(j,i+1,a[i]) {
                if(a[j]<=i||!a[j])
                    return false;
            }
            rep(j,a[i],i-1) {
                if(a[j]>=i||!a[j])
                    return false;
            }
        }
    }
    return true;
}
bool used[10000000];
void dfs(int x) {
    if(x==n+1) {
        if(check()) {
            int val=0,tot=0;
            vector<int> vec(n+1);
            rep(i,1,n) {
                int x=a[i]? a[i]:b[i];
                vec[i]=x;
                val=val*(n+1)+x;
                tot+=x;
            }
            if(used[val])
                return;
            used[val]=true;
            add(res,qpow(p,tot));
            // rep(i,1,n)
            //     debug("%d ",a[i]);
            // debug("-> ");
            // rep(i,1,n)
            //     debug("%d ",a[i]? a[i]:b[i]);
            // debug("\n");
        }
        return;
    }
    rep(i,0,n)
        a[x]=i,dfs(x+1);
}
void solve() {
    scanf("%d%d",&n,&p);
    pw[0]=1;
    rep(i,1,n)
        pw[i]=1ll*pw[i-1]*p%MOD;
    rep(i,1,n)
        scanf("%d",&b[i]);
    cl(used,false); res=0;
    dfs(1);
    printf("%d\n",res);
}
bool M2;
// g++ bird.cpp -std=c++14 -O2 -Wall -o bird
signed main() {
    file_IO();
    int _,testcase=1;
    init();
    scanf("%d%d",&_,&testcase);
    while(testcase--)
        solve();
    debug("used time = %dms\n",(signed)(1000*clock()/CLOCKS_PER_SEC));
    debug("used memory = %dMB\n",(signed)((&M1-&M2)/1024/1024));
    return 0;
}