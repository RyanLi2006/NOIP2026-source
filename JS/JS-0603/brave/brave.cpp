#include<bits/stdc++.h>
using namespace std;
long long a[500005],x[500005],d[500005],sum[500005];
void solve(){
    long long n,q;
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++) scanf("%lld",a+i);
    for(int i=1;i<=n;i++) scanf("%lld",x+i);
    while(q--){
        long long b,y,r,L,R,res;
        scanf("%lld%lld%lld",&b,&y,&r);
        R=lower_bound(x+1,x+n+1,y)-x;
        L=R-1;
        while(r){
            if(b<a[R]&&b<a[L]){
                res=b;
                break;
            }
            while(R<=n&&a[R]<=b&&r>=x[R]-y){
                r-=x[R]-y;
                y=x[R];
                b+=a[R];
                R++;
            }
            if(R>n||r<x[R]-y){
                res=b;
                break;
            }
            if(r){
                r-=x[R]-y;
                y=x[R];
            }
            while(L>=1&&a[L]<=b&&r>=y-x[L]){
                r-=y-x[L];
                y=x[L];
                b+=a[L];
                L--;
            }
            if(L<1||r<y-x[L]){
                res=b;
                break;
            }
            if(r){
                r-=y-x[L];
                y=x[L];
            }
            if(!r) res=b;
        }
        printf("%lld%c",res," \n"[q==0]);
    }
}
void solveC(){
    long long n,q;
    scanf("%lld%lld",&n,&q);
    for(int i=1;i<=n;i++) scanf("%lld",a+i);
    for(int i=1;i<=n;i++) scanf("%lld",x+i);
    for(int i=1;i<=n;i++){
        d[i]=max(d[i-1],a[i]-sum[i-1]);
        sum[i]=sum[i-1]+a[i];
    }
    while(q--){
        long long b,y,r;
        scanf("%lld%lld%lld",&b,&y,&r);
        long long res=upper_bound(x+1,x+n+1,y+r)-x-1;
        res=min(res,(upper_bound(d+1,d+n+1,b)-d-1)*1ll);
        res=sum[res]+b;
        printf("%lld%c",res," \n"[q==0]);
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        if(c>=15&&c<=17) solveC();
        else solve();
    }
    return 0;
}