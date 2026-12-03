#include <bits/stdc++.h>
using namespace std;
const int N=5e5+10;
typedef long long ll;

int T;
int n,q;
int a[N],b[N];
ll sum[N];
int nxt[31][N],pre[31][N];

ll solve(int p,ll v,ll lim) {
    int l=p,r=p-1;
    int lg=0;
    bool op=1;
    bool fl=0;
    while(lim>=0) {
        while(lg<30 && v>=(1ll<<lg+2)) lg++;
        if(op==1) {
            int q=nxt[lg][r+1];
            if(q>n || b[q]-b[p]>lim) {
                int R=upper_bound(b+1,b+1+n,b[p]+lim)-b-1;
                if(R>r) v+=sum[R]-sum[r];
                return v;
            }
            lim-=b[q]-b[p];
            p=q;
            v+=sum[q-1]-sum[r];
            if(v>=a[p]) {
                v+=a[p];
                r=p;
                fl=0;
            }
            else {
                if(r==p-1) {
                    if(fl) break;
                    fl=1;
                }
                else fl=0;
                r=p-1;
                op^=1;
            }
        }
        else {
            int q=pre[lg][l-1];
            if(q<1 || b[p]-b[q]>lim) {
                int L=lower_bound(b+1,b+1+n,b[p]-lim)-b;
                if(L<l) v+=sum[l-1]-sum[L-1];
                return v;
            }
            lim-=b[p]-b[q];
            p=q;
            v+=sum[l-1]-sum[q];
            if(v>=a[p]) {
                v+=a[p];
                l=p;
                fl=0;
            }
            else {
                if(l==p+1) {
                    if(fl) break;
                    fl=1;
                }
                else fl=0;
                l=p+1;
                op^=1;
            }
        }
    }
    return v;
}

int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%*d%d",&T);
    while(T--) {
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]),sum[i]=sum[i-1]+a[i];
        for(int i=1;i<=n;i++) scanf("%d",&b[i]);
        for(int i=0;i<=30;i++) nxt[i][n+1]=n+1,pre[i][0]=0;
        for(int i=1;i<=n;i++) {
            for(int j=0;j<=30;j++) {
                if(a[i]>=(1<<j)) pre[j][i]=i;
                else pre[j][i]=pre[j][i-1];
            }
        }
        for(int i=n;i>=1;i--) {
            for(int j=0;j<=30;j++) {
                if(a[i]>=(1<<j)) nxt[j][i]=i;
                else nxt[j][i]=nxt[j][i+1];
            }
        }
        while(q--) {
            int x,p;
            ll lim;
            scanf("%d%d%lld",&x,&p,&lim);
            int q=lower_bound(b+1,b+1+n,p)-b;
            if(q>n || b[q]-p>lim) printf("%d ",x);
            else {
                lim-=b[q]-p;
                printf("%lld ",solve(q,x,lim));
            }
        }
        printf("\n");
    }
    return 0;
}
//9:12