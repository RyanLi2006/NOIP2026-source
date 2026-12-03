#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,q;
int a[500005];
int x[500005];
long long sum[500005];
long long num[500005];
long long maxn[500005];
long long b,y,r;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++)scanf("%d",&a[i]);
        for(int i=1;i<=n;i++)scanf("%d",&x[i]);
        maxn[0]=-1e18;
        for(int i=1;i<=n;i++){
            sum[i]=sum[i-1]+a[i];
            num[i]=a[i]-sum[i-1];
            maxn[i]=max(maxn[i-1],num[i]);
        }
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&r);
            if(y<x[1]){
                int k1=upper_bound(maxn+1,maxn+n+1,b)-maxn;
                int k2=upper_bound(x+1,x+n+1,y+r)-x;
                b+=sum[min(k1,k2)-1];
                printf("%lld ",b);
                continue;
            }
            int d=1;
            int lb=upper_bound(x+1,x+n+1,y)-x;
            int rb=lb-1;
            while(1){
                if(b<a[lb]&&b<a[rb])break;
                if(d==1){
                    if(lb>n)break;
                    if(x[lb]-y>r)break;
                    r-=x[lb]-y;
                    y=x[lb];
                    if(b>=a[lb]){
                        b+=a[lb];
                        lb++;
                    }
                    else d=-d;
                }
                else{
                    if(rb<1)break;
                    if(y-x[rb]>r)break;
                    r-=y-x[rb];
                    y=x[rb];
                    if(b>=a[rb]){
                        b+=a[rb];
                        rb--;
                    }
                    else d=-d;
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
