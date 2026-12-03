#include <bits/stdc++.h>
using namespace std;
#define ll long long 
#define LG(x) (31^__builtin_clz(x))
const int N=1000005,mod=998244353;
namespace Fastio{
    inline int read(){
        int d=0,f=0;char ch=getchar();
        while (!isdigit(ch)) f|=(ch=='-'),ch=getchar();
        while (isdigit(ch)) d=d*10+ch-'0',ch=getchar();
        return f?-d:d;
    }
    inline ll readl(){
        ll d=0,f=0;char ch=getchar();
        while (!isdigit(ch)) f|=(ch=='-'),ch=getchar();
        while (isdigit(ch)) d=d*10+ch-'0',ch=getchar();
        return f?-d:d;
    }
};using namespace Fastio;

int n,q,fb,fc;
ll a[N],x[N],sum[N];

ll st[20][N];

inline ll get(int l,int r){
    if (l>r) return -1e18;
    int t=LG(r-l+1);
    return max(st[t][l],st[t][r-(1<<t)+1]);
}

inline void solvec(){
    for (int i=1;i<=n;i++) st[0][i]=a[i]-sum[i-1];
    for (int i=1;(1<<i)<=n;i++)
        for (int j=1;j+(1<<i)-1<=n;j++) 
            st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
    for (int i=1;i<=q;i++){
        ll A=read(),pos=read(),T=readl();
        T-=x[1]-pos;
        if (T<0) {printf("%lld ",A);continue;}
        int l=1,r=n,mid,res=n+1;
        while (l<=r){
            mid=l+r>>1;
            if (A<get(1,mid)) res=mid,r=mid-1;
            else l=mid+1;
        }
        res--;
        if (T>=x[res]-x[1]) {
            printf("%lld ",A+sum[res]);
        }
        else {
            int nxt=upper_bound(x+1,x+n+1,x[1]+T)-x-1;
            printf("%lld ",A+sum[nxt]);
        }
    }
    puts("");
}

inline void solve(){
    n=read(),q=read();
    for (int i=1;i<=n;i++) a[i]=read(),sum[i]=sum[i-1]+a[i];
    for (int i=1;i<=n;i++) x[i]=read();
    x[0]=-1e17,x[n+1]=1e17;
    if (fc){solvec();return ;}
    for (int i=1;i<=q;i++){
        ll A=read(),pos=read(),T=readl();
        int l=lower_bound(x+1,x+n+1,pos)-x-1,r=l+1;
        // cerr<<A<<" "<<pos<<" "<<T<<endl;
        // cerr<<l<<" "<<r<<endl;
        int o=0,cnt=0;
        while (T>0&&cnt<=2){
            if (o==0){
                T-=x[r]-pos;
                if (T<0) break;
                pos=x[r];
                if (a[r]<=A) {
                    A+=a[r],r++,cnt=0;
                    if (fb&&A>=30) {
                        int nxt=upper_bound(x+1,x+n+1,pos+T)-x-1;
                        A+=sum[nxt]-sum[r-1];
                        break;
                    }
                }
                else o=1,cnt++;
            }
            else {
                T-=pos-x[l];
                if (T<0) break;
                pos=x[l];
                if (a[l]<=A) {
                    A+=a[l],l--,cnt=0;
                    if (fb&&A>=30) {
                        int nxt=lower_bound(x+1,x+n+1,pos-T)-x;
                        A+=sum[l]-sum[nxt-1];
                        break;
                    }
                }
                else o=0,cnt++;
            }
        }
        printf("%lld ",A);
    }
    puts("");
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read();fb=c>=10&&c<=12;fc=c>=15&&c<=17;
    int T=read();
    // auto st=clock();
    while (T--) solve();
    // cerr<<"cost:"<<1000*(clock()-st)/CLOCKS_PER_SEC<<"ms\n";
    return 0;
}