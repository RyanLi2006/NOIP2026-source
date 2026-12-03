#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t,n,q;
ll a[500005],x[500005],b,y,r;
ll fun(ll b,ll y,ll r) {
    bool d[500005];
    for(int i=1;i<=n;i++)
        d[i]=0;
    ll dir=1;
    for(ll i=1;i<=r;i++) {
        y+=dir;
        if(y>1000000000 || y<-1000000000)
            break;
        for(int j=1;j<=n;j++) {
            if(!d[j] && y==x[j]) {
                if(b>=a[j]) {
                    d[j]=1;
                    b+=a[j];
                }
                else
                    dir=-dir;
                break;
            }
        }
    }
    return b;
}
void solve() {
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;i++)
        scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++)
        scanf("%lld",&x[i]);
    for(int i=1;i<=q;i++) {
        scanf("%lld%lld%lld",&b,&y,&r);
        printf("%lld ",fun(b,y,r));
    }
    puts("");
}
int main() {
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    for(int i=1;i<=t;i++)
        solve();
    return 0;
}