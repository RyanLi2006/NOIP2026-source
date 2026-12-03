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
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
}
bool M1;
const int INF=0x3f3f3f3f;
const ll INFLL=0x3f3f3f3f3f3f3f3f;
const ld eps=1e-9;
ll calc(int x,int y,int d) {
    int t=(y-x)/d;
    int p=max((x-1)/d+1,(y-1)/d+1-t);
    return 1ll*p*(p+t)*d;
}
void solve() {
    int x,y;
    scanf("%d%d",&x,&y);
    if(x==y) {
        printf("%d\n",x);
        return;
    }
    if(x>y)
        swap(x,y);
    ll res=INFLL;
    int m=sqrt(y-x)+0.5;
    rep(i,1,m) {
        if((y-x)%i==0) {
            chkmin(res,calc(x,y,i));
            chkmin(res,calc(x,y,(y-x)/i));
        }
    }
    printf("%lld\n",res);
}
bool M2;
// g++ chord.cpp -std=c++14 -O2 -Wall -o chord
signed main() {
    file_IO();
    int _,testcase=1;
    scanf("%d%d",&_,&testcase);
    while(testcase--)
        solve();
    debug("used time = %dms\n",(signed)(1000*clock()/CLOCKS_PER_SEC));
    debug("used memory = %dMB\n",(signed)((&M1-&M2)/1024/1024));
    return 0;
}