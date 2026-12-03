#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
    int x=0,f=0,ch=getchar();
    while(!isdigit(ch)) f|=ch=='-',ch=getchar();
    while(isdigit(ch)) x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
    return f?-x:x;
}
int ccc,T;
const int N=5e5+5;
int a[N],x[N];
int lst[N],nxt[N];
int d[N],sum[N];

signed main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>ccc>>T;
    while(T--) {
        int n,q;n=read(),q=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) x[i]=read();
        //cout<<666<<'\n';
        if(ccc>=15&&ccc<=17) {
            //cout<<666<<'\n';
            d[0]=-1e18;
            for(int i=1;i<=n;i++) {
                sum[i]=sum[i-1]+a[i];
                d[i]=a[i]-sum[i-1];
                d[i]=max(d[i],d[i-1]);
            }
            while(q--) {
                int b=read(),y=read(),t=read();
                int l=1,r=n,mid,res=b;
                while(l<=r) {
                    int mid=l+r>>1;
                    if(b>=d[mid]&&t>=(x[mid]-y)) res=b+sum[mid],l=mid+1;
                    else r=mid-1;
                }
                printf("%lld ",res);
            }
            puts("");
            continue;
        }
        while(q--) {
            int b=read(),y=read(),t=read();
            for(int i=1;i<=n;i++) lst[i]=i-1,nxt[i]=i+1;
            int pos=lower_bound(x+1,x+1+n,y)-x;
            int cnt=0;bool fg=true;
            while(t>0&&cnt<2&&pos>=1&&pos<=n) {
                t-=abs(x[pos]-y);if(t<0) break;
                y=x[pos];
                if(b>=a[pos]) {
                    cnt=0;
                    int l=lst[pos],r=nxt[pos];
                    lst[r]=l,nxt[l]=r,b+=a[pos];
                }
                else ++cnt,fg=!fg;
                if(fg) pos=nxt[pos];
                else pos=lst[pos];
            }
            printf("%lld ",b);
        }
        puts("");
        //system("pause");
    }
    return 0;
}
/*

0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
