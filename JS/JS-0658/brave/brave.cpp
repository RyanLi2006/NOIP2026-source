#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,pos,last,f1[500005],f2[500005];
long long a[500005],x[500005],sum[500005],b,y,r;
int find1(int x) {
    if (f1[x]==x) return x;
    f1[x]=find1(f1[x]);
    return f1[x];
}
int find2(int x) {
    if (f2[x]==x) return x;
    f2[x]=find2(f2[x]);
    return f2[x];
}
void calc() {
    bool dir=true;
    while (true) {
        if (r<0) break;
        if (b>=a[pos]) {
            b+=a[pos];
            f2[pos-1]=pos;
            f1[pos+1]=pos;
        }
        else dir=!dir;
        if (dir) {
            int nxt=find2(pos);
            if (nxt==n) break;
            r-=x[nxt+1]-x[pos];
            if (nxt+1==last) break;
            last=pos;
            pos=nxt+1;
        }
        else {
            int nxt=find1(pos);
            if (nxt==1) break;
            r-=x[pos]-x[nxt-1];
            if (nxt-1==last) break;
            last=pos;
            pos=nxt-1;
        }
    }
}
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    if (15<=c&&c<=17) {
        while (t--) {
            scanf("%d%d",&n,&q);
            for (int i=1;i<=n;i++) {
                scanf("%lld",&a[i]);
                sum[i]=sum[i-1]+a[i];
            }
            for (int i=1;i<=n;i++) a[i]-=sum[i-1];
            for (int i=2;i<=n;i++) a[i]=max(a[i],a[i-1]);
            for (int i=1;i<=n;i++) scanf("%lld",&x[i]);
            x[n+1]=a[n+1]=0x3f3f3f3f3f3f3f3f;
            for (int i=1;i<=q;i++) {
                scanf("%lld%lld%lld",&b,&y,&r);
                pos=min(upper_bound(x+1,x+n+2,y+r)-x-1,upper_bound(a+1,a+n+2,b)-a-1);
                printf("%lld ",sum[pos]+b);
            }
            printf("\n");
        }
    }
    else {
        while (t--) {
            scanf("%d%d",&n,&q);
            for (int i=1;i<=n;i++) scanf("%lld",&a[i]);
            for (int i=1;i<=n;i++) scanf("%lld",&x[i]);
            for (int i=1;i<=q;i++) {
                scanf("%lld%lld%lld",&b,&y,&r);
                if (y>x[n]) {
                    printf("%lld ",b);
                    continue;
                }
                for (int j=1;j<=n;j++) f1[j]=f2[j]=j;
                f1[n+1]=f2[n+1]=n+1;
                pos=lower_bound(x+1,x+n+1,y)-x;
                last=0;
                r-=x[pos]-y;
                calc();
                printf("%lld ",b);
            }
            printf("\n");
        }
    }
    return 0;
}
