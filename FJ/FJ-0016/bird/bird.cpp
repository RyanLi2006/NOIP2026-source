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
const int N = 5e3+10,mo = 1e9+7;
inline void adx(int &x,int y){
    if((x+=y)>=mo)x-=mo;
}
inline int adxt(int x,int y){
    return (x+=y)>=mo?x-mo:x;
}
inline int mult(int x,int y){
    return 1ll*x*y%mo;
}
inline void mul(int &x,int y){
    x = mult(x,y);   
}
static int n,P,a[N],p[N],d[N],pw[N],ans;
void dfs(int now){
    if(!now){
        // if(!(p[1]==1&&p[2]==3&&p[3]==1))return;
        FOR(i,1,n)if(a[i]&&!p[i])return;

        FOR(i,0,n+1)d[i] = 0;
        
        FOR(i,1,n)if(p[i]!=a[i]){
            ++d[std::min(i,p[i])],--d[std::max(i,p[i])+1];
        }
        FOR(i,1,n)d[i]+=d[i-1];

        FOR(i,1,n)if(p[i]!=a[i]||d[i])FOR(j,i+1,n)if(p[j]!=a[j]||d[j]){
            int l = std::min(i,p[i]),r = std::max(i,p[i]);
            int pl = std::min(j,p[j]),pr = std::max(j,p[j]);
            if(r>pr)std::swap(l,pl),std::swap(r,pr);
            if(l<pl&&pl<r&&r<pr)return;
            // fprintf(stderr,"i:%d j:%d l:%d r:%d pl:%d pr:%d\n",i,j,l,r,pl,pr);
            if(pr==r){
                bool p0 = i<=p[i],p1 = j<=p[j];
                if(!p0&&std::min(i,p[i])<std::min(j,p[j]))return;
                if(!p1&&std::min(i,p[i])>std::min(j,p[j]))return ;
            }
            if(pl==l){
                bool p0 = i>=p[i],p1 = j>=p[j];
                if(!p0&&std::max(i,p[i])>std::max(j,p[j]))return ;
                if(!p1&&std::max(i,p[i])<std::max(j,p[j]))return ;
            }
            if(pl==l&&r==pr)return;
        }
        int c = 1;
        FOR(i,1,n)mul(c,pw[p[i]]);
        adx(ans,c);
        // FOR(i,1,n)fprintf(stderr,"%d ",p[i]);fprintf(stderr,"\n");
        return;
    }
    FOR(i,0,n)p[now] = i,dfs(now-1);
}
inline void solve(){
    //rd
    //clear vis
    //output
    readx(n),readx(P);
    FOR(i,1,n)readx(a[i]);
    pw[0] = 1;FOR(i,1,n)mul(pw[i]=pw[i-1],P);
    ans = 0;
    dfs(n);
    output(ans),putchar(10);
}
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int cid,T;
    readx(cid);
    for(readx(T);T--;solve());
    return 0;
}