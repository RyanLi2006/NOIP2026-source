#include <cstdio>
#include <cstdlib>
#include <cctype>
#include <cmath>
#include <algorithm>
#define FOR(i,a,b) for(int i = (a);i <= (b);++i)
#define REP(i,a,b) for(int i = (a);i >= (b);--i)
#define ll long long
static char stkk[200];
template<typename T>inline void output(T x){
    if(!x)return putchar('0'),void();
    if(x<0)x = ~x+1,putchar('-');
    int top = 0;
    for(;x;stkk[++top]=x%10^48,x/=10);
    for(;top;putchar(stkk[top--]));
}
template<typename T>inline void readx(T &x){
    x = 0;int y = 1;char c = getchar();
    for(;c<48||c>57;c = getchar())if(c=='-')y = -1;
    for(;c>=48&&c<=57;c = getchar())x = (x<<1)+(x<<3)+(c^48);
    x*=y;
}
const int N = 1e5+10;
const ll lnf = 1e18+10;
static int a,b,p[N],c[N],tp0,stk[N],tp1;
inline void get_fac(int x){
    for(int i = 2;i*i <= x;++i){
        if(!(x%i)){
            p[++tp0] = i,c[tp0] = 0;
            for(;!(x%i);++c[tp0],x/=i);
        }
    }
    if(x>1)p[++tp0] = x,c[tp0] = 1;
}
void dfs(int now,int res){
    if(!now)return stk[++tp1] = res,void();
    FOR(i,0,c[now]){
        dfs(now-1,res);
        if(i!=c[now])res*=p[now];
    }
}
inline ll qy(int a,int b){
    //clear tp0,tp1
    //get_fac,get_stk
    //get ans
    if(a==b)return a;
    ll c = lnf;
    if(a>b)std::swap(a,b);
    tp0 = tp1 = 0;
    get_fac(b-a),dfs(tp0,1);
    FOR(i,1,tp1){
        int d = stk[i];
        int x0 = (d-(a%d))%d,x1 = (d-(b%d))%d;
        if(x0==x1)c = std::min(c,1ll*(a+x0)/d*(b+x0));
    }
    return c;
}
inline void solve(){
    readx(a),readx(b);
    output(qy(a,b)),putchar(10);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    readx(c);
    for(readx(T);T--;solve());
    return 0;
}