#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10,INF=1e9+10;
int a[N],x[N];
int n,q;
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--) {
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++) scanf("%d",&a[i]);
        for(int i=1;i<=n;i++) scanf("%d",&x[i]);
        a[0]=INF,a[n+1]=INF;
        x[0]=-INF,x[n+1]=INF;
        while(q--) {
            ll b,y;
            ll r;
            scanf("%lld%lld%lld",&b,&y,&r);
            int p=lower_bound(a+1,a+n+1,y)-a;
            if(x[p]==y&&a[p]>y) {
                printf("%lld ",b);
                continue;
            }
            int i=p-1,j=p,d=1,last=y;
            ll t=r;
            int cnt=0;
            // cout<<i<<" "<<j<<endl;
            while((i>=1||j<=n)&&(t>0)) {
                if(d==1) {
                    t-=abs(x[j]-last);
                    last=x[j];
                }
                else {
                    t-=abs(last-x[i]);
                    last=x[i];
                }
                if(t<0) break;
                
                if(d==1&&b>=a[j]) {
                    b+=a[j];
                    j++;
                }
                else if(d==1&&b<a[j]) d=1-d;

                if(d==0&&b>=a[i]) {
                    b+=a[i];
                    i--;
                }
                else if(d==0&&b<a[i]) d=1-d;
            }
            printf("%lld ",b);
        }
        puts("");
    }
    return 0;
}