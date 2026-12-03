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
const int N = 5e5+10,M = 21;
static int n,q,a[N],x[N],lg[N],pw[M];
static ll s[N],st[2][M][N];
inline void ckmax(ll &x,ll y){
    x<y&&(x=y);
}
inline void init_pw(int n){
    lg[0] = -1;FOR(i,1,n)lg[i] = lg[i>>1]+1;
    pw[0] = 1;FOR(i,1,lg[n])pw[i] = pw[i-1]<<1;
}
inline void init_st(){
    FOR(i,1,n)st[0][0][i] = a[i]-s[i-1],st[1][0][i] = a[i]+s[i];
    FOR(t,0,1)FOR(k,1,lg[n])FOR(i,1,n-pw[k]+1)
        ckmax(st[t][k][i]=st[t][k-1][i],st[t][k-1][i+pw[k-1]]);
}
inline ll qy_st(ll st[M][N],int l,int r){
    // if(l>r)fprintf(stderr,"qy_st_Err\n"),exit(0);
    int k = std::__lg(r-l+1);
    return std::max(st[k][l],st[k][r-pw[k]+1]);
}
inline ll qy(ll b,int y,ll re){
    //init pl,pr
    //get p (check p==-1)
    //renew (b,y,re,pl,pr) (check re<x_p-y)
    int pl,pr,dl,dr,mid,p;bool p0,p1;
    pr = std::lower_bound(x+1,x+1+n,y)-x;
    pl = pr-1;
    p0 = p1 = 0;
    while(1){
        dl = pr,dr = n,p = -1;
        while(dl<=dr){
            mid = (dl+dr)>>1;
            if(b-s[pr-1]<qy_st(st[0],pr,mid))p = mid,dr = mid-1;
            else dl = mid+1;
        }
        p0|=p==pr;
        if(p==-1||re+y<x[p]){
            if(re+y>=x[n])p = n+1;
            else p = std::upper_bound(x+1,x+1+n,(int)(re+y))-x;
            b+=std::max(0ll,s[p-1]-s[pr-1]); 
            break;
        }
        b+=s[p-1]-s[pr-1],re-=x[p]-y,y = x[p],pr = p;
        
        dl = 1,dr = pl,p = -1;
        while(dl<=dr){
            mid = (dl+dr)>>1;
            if(b+s[pl]<qy_st(st[1],mid,pl))p = mid,dl = mid+1;
            else dr = mid-1;
        }
        if(p==-1||y-re>x[p]){
            if(y-re<=x[1])p = 0;
            else p = std::lower_bound(x+1,x+1+n,(int)(y-re))-x-1;
            b+=std::max(0ll,s[pl]-s[p]);
            break;
        }
        p1|=p==pl;
        b+=s[pl]-s[p],re-=y-x[p],y = x[p],pl = p;
        
        if(p0&&p1)break;
    }
    return b;
}
inline void solve(){
    //rd
    //init_st
    //get qy
    int b,y;ll re;
    readx(n),readx(q);
    FOR(i,1,n)readx(a[i]),(s[i]=s[i-1])+=a[i];
    FOR(i,1,n)readx(x[i]);
    init_st();
    FOR(i,1,q){
        readx(b),readx(y),readx(re);
        output(qy(b,y,re)),putchar(' ');
    }
    putchar(10);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    init_pw(N-10);
    int cid,T;
    readx(cid);
    for(readx(T);T--;solve());
    return 0;
}