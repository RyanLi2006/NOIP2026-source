#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch>'9'||ch<'0') {if(ch=='-') f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9') {x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
    return x*f;
}
const int N=5e5+5,inf=1e18;
int n,m,a[N],x[N],s[N],sp[N],pre[N],suf[N];
int lg[N];
void init(){
    lg[1]=0;for(int i=2;i<N;i++) lg[i]=lg[i/2]+1;
}
struct st{
    int st[21][N];
    void init(int len){
        for(int j=1;j<=lg[len];j++) for(int i=1;i+(1<<j)-1<=len;i++)
            st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
    }
    int query(int l,int r){
        int k=lg[r-l+1];
        return max(st[k][l],st[k][r-(1<<k)+1]);
    }
}L,R;
inline int cl(int y,int id){
    int l=1,r=id,it=id+1;const int now=y+s[id];
    if(id==0) return 0;
    while(l<=r) {
        int mid=(l+r)>>1;
        if(now>=L.query(mid,id)) it=mid,r=mid-1;else l=mid+1;
    }
    return it-1;
}
inline int cr(int y,int id){
    int l=id,r=n,it=id-1;const int now=y-s[id-1];
    if(id==n+1) return n+1;
    while(l<=r) {
        int mid=(l+r)>>1;
        if(now>=R.query(id,mid)) it=mid,l=mid+1;else r=mid-1;
    }
    return it+1;
}
void solve(){
    n=read(),m=read();
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=n;i++) x[i]=read();
    for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
    x[n+1]=inf;x[0]=-inf;s[n+1]=inf;
    for(int i=1;i<=n;i++) pre[i]=a[i]+s[i],L.st[0][i]=pre[i];
    for(int i=1;i<=n;i++) suf[i]=a[i]-s[i-1],R.st[0][i]=suf[i];
    L.init(n);R.init(n);
    while(m--) {
        int y=read(),b=read(),t=read();
        int pos=lower_bound(x+1,x+n+1,b)-x;
        int l=pos-1,r=pos;if(pos==n+1) {printf("%lld ",y);continue;}
        while(1) {
            int nr=cr(y,r),dt=x[nr]-b;
            if(dt>t) {
                int p=upper_bound(x+1,x+n+1,b+t)-x-1;
                if(r-1<=p) y+=s[p]-s[r-1];break;
            }
            t-=dt;y+=s[nr-1]-s[r-1];b=x[nr];
            int nl=cl(y,l);dt=b-x[nl];
            if(dt>t) {
                int p=lower_bound(x+1,x+n+1,b-t)-x;
                if(l>=p-1) y+=s[l]-s[p-1];break;
            }
            t-=dt;y+=s[l]-s[nl];b=x[nl];
            if(nr==r&&nl==l) break;
            if(nr==n+1||nl==0) break;
            l=nl,r=nr;
        }
        printf("%lld ",y);
    }
    printf("\n");
}
signed main(){
    freopen("brave.in" ,"r",stdin );
    freopen("brave.out","w",stdout);
    // freopen("1.in" ,"r",stdin );
    // freopen("1.out","w",stdout);
    init();
    int cid=read(),T=read();
    while(T--) solve();
    return 0;
}
//09:15 想出来一个双log做法
//11:40 终于调完了