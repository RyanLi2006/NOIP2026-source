#include <bits/stdc++.h>
using namespace std;
#define int long long
bool M1;
const int N=6e5+19;
typedef long long ll;
#define test(x) cerr<<"Test: "<<(x)<<'\n'
int read() {
    int x;
    scanf("%lld",&x);
    return x;
}
void write(int x,char c='\n') {
	printf("%lld%c",x,c);
}
int n,q,a[N],ra[N],pl,pr;
ll b,x,t,sum[N],y[N],ry[N],tb,tx,tt;
ll st[N][20];
int lg[N];
void init(int n) {
    for (int i=0;i<=n;++i) st[i][0]=a[i];
    for (int i=1;i<20;++i) for (int j=0;j+(1<<i)-1<=n;++j) st[j][i]=max(st[j][i-1],st[j+(1<<(i-1))][i-1]);
}
int query(int l,int r) {
    int t=lg[r-l+1];
    return max(st[l][t],st[r-(1<<t)+1][t]);
}
void check(int now,int f) {
    x=y[now];
    if (f==1) {
        int to=upper_bound(y+1,y+1+n,y[now]+t)-y-1;
        b+=sum[max(pr,to)]-sum[pr]; return ;
    } else {
        int to=lower_bound(y+1,y+1+n,y[now]-t)-y;
        b+=sum[pl-1]-sum[min(to,pl)-1];
        return ;
    }
}
void calc(int now) {
    int tot=0;
    int f=1;
    pl=now+1,pr=now-1;
    if (b>=a[now]) {
        b+=a[now]; pl=pr=now;
    } else {
        f*=-1;
        if (now==1) return ;
        // test(t);
        if (t<y[now]-y[now-1]) return ;
        t-=y[now]-y[now-1];
        --now;
        if (b>=a[now]) {
            b+=a[now]; pl=pr=now;
        } else return ;
    }
    while (1) {
        x=y[now];
        int l,r;
        {
            int L=now+1,R=n+1;
            while (L<R) {
                int mid=(L+R)>>1;
                if (query(now+1,mid)>b) R=mid;
                else L=mid+1;
            } r=R;
        }
        {
            int L=0,R=now-1;
            while (L<R) {
                int mid=(L+R+1)>>1;
                if (query(mid,now-1)>b) L=mid;
                else R=mid-1;
            } l=L;
        }
        if (b<a[now]) {
            if (f==-1) r=now;
            else l=now;
        } // test(b);
        if (l==pl-1 && r==pr+1 && a[l]>b && a[r]>b) return ;
        if (f==-1) {
            if (t<y[now]-y[l]) return check(now,f);
            b+=sum[pl-1]-sum[l]; pl=l+1; if (b<a[l]) f*=-1;
            t-=y[now]-y[l]; now=l;
        } else {
            if (t<y[r]-y[now]) return check(now,f);
            b+=sum[r-1]-sum[pr]; pr=r-1; if (b<a[r]) f*=-1;
            t-=y[r]-y[now]; now=r;
        } // test(now);
        if (now==0 || now==n+1) break;
    }
}
int cnt=0;
void solve() {
    ++cnt;
    scanf("%lld%lld",&n,&q); a[0]=a[n+1]=0;
    for (int i=1;i<=n;++i) a[i]=read();
    for (int i=1;i<=n;++i) sum[i]=sum[i-1]+a[i];
    for (int i=1;i<=n;++i) ry[n-i+1]=y[i]=read();
    y[n+1]=y[n]; y[0]=y[1]; init(n+1);
    while (q--) {
        scanf("%lld%lld%lld",&b,&x,&t); tb=b; tx=x; tt=t;
        int l=lower_bound(y+1,y+1+n,x)-y;
        t-=y[l]-x; // test(l);
        if (l<=n&&t>=0) calc(l);
        // if (cnt==17783) write(tb,' '),write(tx,' '),write(tt);
        printf("%lld ",b); // exit(0);
    } puts("");
    // if (cnt==17783) exit(0);
}
bool M2;
signed main() {
    // fprintf(stderr,"%.3lfMB\n",(&M2-&M1)/1024.0/1024);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for (int i=2;i<N;++i) lg[i]=lg[i>>1]+1;
    int c=read(),t=read();
    while (t--) {
        solve();
    }
    return 0;
}