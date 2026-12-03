#include<bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define pii pair<int,int>
#define mp make_pair
using namespace std;
namespace IO{
    char *iS,*iT,buf[(1<<21)+5];
    #define getchar() (iS==iT?iS=buf,iT=buf+fread(buf,1,1<<21,stdin),(iS==iT?EOF:*iS++):*iS++)
    inline int r(){
        int a=0,b=1;char c=getchar();
        while(c>'9'||c<'0'){if(c=='-')b=-1;c=getchar();}
        while(c<='9'&&c>='0'){a=(a<<1)+(a<<3)+(c^48);c=getchar();}
        return a*b;
    }
    inline void wi(int x){
        if(x==0)return;if(x<0){putchar('-');x=-x;}
        wi(x/10);putchar(48^(x%10));
    }
    inline void ww(int x){if(x)wi(x);else putchar('0');putchar(' ');}
    inline void wln(int x){if(x)wi(x);else putchar('0');putchar('\n');}
    inline void w(int x){if(x)wi(x);else putchar('0');}
}
using namespace IO;
const int N=5e5+3,inf=2e18;
namespace D1n0{
    int n,q,a[N],x[N],L[N],R[N],qs[N],stk[N],top;
    inline void solve(){
        n=r(),q=r();
        for(int i=1;i<=n;++i)a[i]=r(),qs[i]=qs[i-1]+a[i];
        a[0]=a[n+1]=inf;
        for(int i=1;i<=n;++i)x[i]=r();
        x[0]=-inf;x[n+1]=inf;
        stk[top=1]=0;
        for(int i=1;i<=n;++i){
            int lf=1,rf=top,mid;
            while(lf<=rf){
                mid=lf+rf>>1;
                if(a[stk[mid]]>(a[i]<<1))lf=mid+1;
                else rf=mid-1;
            }
            L[i]=stk[rf];
            while(a[stk[top]]<a[i])--top;
            stk[++top]=i;
        }
        stk[top=1]=n+1;
        for(int i=n;i;--i){
            int lf=1,rf=top,mid;
            while(lf<=rf){
                mid=lf+rf>>1;
                if(a[stk[mid]]>(a[i]<<1))lf=mid+1;
                else rf=mid-1;
            }
            R[i]=stk[rf];
            while(a[stk[top]]<a[i])--top;
            stk[++top]=i;
        }
        for(int T=1;T<=q;++T){
            int b=r(),y=r(),t=r(),tot=0;
            int op=1,nx=upper_bound(x+1,x+1+n,y)-x,pr=nx-1;
            t-=x[nx]-y;
            while(t>=0){
                assert(++tot<=60);
                if(b<a[nx]&&b<a[pr])break;
                if(op){
                    if(b>=a[nx]){
                        int nnx=R[nx];
                        if(t>=x[nnx]-x[nx]){
                            b+=qs[nnx-1]-qs[nx-1];
                            t-=x[nnx]-x[nx];
                            nx=nnx;
                        }else{
                            int k=upper_bound(x+1,x+1+n,x[nx]+t)-x-1;
                            b+=qs[k]-qs[nx-1];
                            t=-1;
                        }
                    }else op^=1,t=max(-1ll,t-(x[nx]-x[pr]));
                }else{
                    if(b>=a[pr]){
                        int ppr=L[pr];
                        if(t>=x[pr]-x[ppr]){
                            b+=qs[pr]-qs[ppr];
                            t-=x[pr]-x[ppr];
                            pr=ppr;
                        }else{
                            int k=lower_bound(x+1,x+1+n,x[pr]-t)-x;
                            b+=qs[pr]-qs[k-1];
                            t=-1;
                        }
                    }else op^=1,t=max(-1ll,t-(x[nx]-x[pr]));
                }
            }
            if(T!=q)ww(b);else wln(b);
        }
    }
    inline void _(){
        int c=r(),t=r();
        while(t--)solve();
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    D1n0::_();
}
/*
g++ brave.cpp -o brave -O2 -std=c++14
.\brave
*/