#include<bits/stdc++.h>
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define pii pair<int,int>
using namespace std;

inline ll read(){
    ll x=0,f=1;char c=getchar();
    for(;c<'0'||c>'9';c=getchar())if(c=='-')f=-1;
    for(;'0'<=c&&c<='9';c=getchar()) x=(x<<3)+(x<<1)+(c^48);
    return x*f;
}
const int N=5e5+10,B=7,mod=998244353;
int n,q;ll s[N],f[20][N],g[20][N],a[N],x[N];char lg[N];
inline bool F(int l,int r,ll x){
    int k=lg[r-l+1];
    return f[k][l]>x||f[k][r-(1<<k)+1]>x;
}
inline bool G(int l,int r,ll x){
    int k=lg[r-l+1];
    return g[k][l]>x||g[k][r-(1<<k)+1]>x;
}
ll slv(ll b,ll y,ll r,int L,int R,bool tp){
    if(tp){
        if(R==n+1||x[R]-y>r) return b;
        // rep(j,R,n){
        //     if(x[j]-y>r) return b+s[j-1]-s[R-1];
        //     if(b-s[R-1]<a[j]-s[j-1]){
        //         b+=s[j-1]-s[R-1];
        //         if(b<a[L]) return b;
        //         return slv(b,x[j],r-(x[j]-y),L,j,0);
        //     }
        // }
        // return b+s[n]-s[R-1];
        int pl=R,pr=n;
        if(pr-pl>B){
            int m=pl+B;
            if(x[m]-y>r||F(R,m,b-s[R-1])) pr=m-1;
        }
        if(pr-pl>B){
            int m=pr-B;
            if(!(x[m]-y>r||F(R,m,b-s[R-1]))) pl=m+1;
        }
        while(pr>=pl){
            int m=pl+pr>>1;
            if(x[m]-y>r||F(R,m,b-s[R-1])) pr=m-1;
            else pl=m+1;
        }
        if(pl==n+1) return b+s[n]-s[R-1];
        int j=pl;
        if(x[j]-y>r) return b+s[j-1]-s[R-1];
        b+=s[j-1]-s[R-1];
        if(b<a[L]) return b;
        return slv(b,x[j],r-(x[j]-y),L,j,0);
    }
    if(L==0||y-x[L]>r) return b;
    // per(j,L,1){
    //     if(y-x[j]>r) return b+s[L]-s[j];
    //     if(b+s[L]<a[j]+s[j]){
    //         b+=s[L]-s[j];
    //         if(b<a[R]) return b;
    //         return slv(b,x[j],r-(y-x[j]),j,R,1);
    //     }
    // }
    // return b+s[L];
    int pl=1,pr=L;
    if(pr-pl>B){
        int m=pl+B;
        if(!(y-x[m]>r||G(m,L,b+s[L]))) pr=m-1;
    }
    if(pr-pl>B){
        int m=pr-B;
        if(y-x[m]>r||G(m,L,b+s[L])) pl=m+1;
    }
    while(pr>=pl){
        int m=pl+pr>>1;
        if(y-x[m]>r||G(m,L,b+s[L])) pl=m+1;
        else pr=m-1;
    }
    int j=pr;
    if(!j) return b+s[L];
    if(y-x[j]>r) return b+s[L]-s[j];
    if(b+s[L]<a[j]+s[j]){
        b+=s[L]-s[j];
        if(b<a[R]) return b;
        return slv(b,x[j],r-(y-x[j]),j,R,1);
    }
}
void Apeiria(){
    rep(i,0,n+1) a[i]=x[i]=s[i]=0;
    n=read(),q=read();
    rep(i,1,n) a[i]=read(),s[i]=s[i-1]+a[i];
    rep(i,1,n) x[i]=read();
    rep(i,2,n) lg[i]=lg[i>>1]+1;
    rep(i,1,n) f[0][i]=a[i]-s[i-1],g[0][i]=a[i]+s[i];
    rep(j,1,19)rep(i,1,n-(1<<j)+1){
        f[j][i]=max(f[j-1][i],f[j-1][i+(1<<j-1)]);
        g[j][i]=max(g[j-1][i],g[j-1][i+(1<<j-1)]);
    }
    rep(_,1,q){
        ll b=read(),y=read(),r=read();
        int i=upper_bound(x+1,x+n+1,y)-x;
        if(i==n+1){
            printf("%lld ",b);
            continue;
        }
        printf("%lld ",slv(b,y,r,i-1,i,1));
    }
    puts("");
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    
    read();int T=read();
    rep(i,1,T) Apeiria();
    return 0;
}
//  866ms