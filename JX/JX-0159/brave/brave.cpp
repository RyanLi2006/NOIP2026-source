#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],x[500005],sum[500005],L,R,b,y,r,Y,X,ma[500005];
bool z;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        if(c<=9){
            while(q--){
                scanf("%lld%lld%lld",&b,&y,&r);
                L=lower_bound(x+1,x+n+1,y)-x-1;
                R=L+1;
                z=1;
                while(r>0){
                    if(a[L]>b&&a[R]>b)break;
                    if(z){
                        if(R>n)break;
                        r-=(x[R]-y);
                        if(r<0)break;
                        y=x[R];
                        if(b>=a[R]){
                            b+=a[R];
                            R++;
                        }
                        else{
                            z=0;
                        }
                    }
                    else{
                        if(L<1)break;
                        r-=(y-x[L]);
                        if(r<0)break;
                        y=x[L];
                        if(b>=a[L]){
                            b+=a[L];
                            L--;
                        }
                        else{
                            z=1;
                        }
                    }
                }
                printf("%lld ",b);
            }
            printf("\n");
        }
        else if(c>=10&&c<=12){
            while(q--){
                scanf("%lld%lld%lld",&b,&y,&r);
                L=lower_bound(x+1,x+n+1,y)-x-1;
                R=L+1;
                z=1;
                while(r>0){
                    if(b>=30)break;
                    if(a[L]>b&&a[R]>b)break;
                    if(z){
                        if(R>n)break;
                        r-=(x[R]-y);
                        if(r<0)break;
                        y=x[R];
                        if(b>=a[R]){
                            b+=a[R];
                            R++;
                        }
                        else{
                            z=0;
                        }
                    }
                    else{
                        if(L<1)break;
                        r-=(y-x[L]);
                        if(r<0)break;
                        y=x[L];
                        if(b>=a[L]){
                            b+=a[L];
                            L--;
                        }
                        else{
                            z=1;
                        }
                    }
                }
                if(r&&!(a[L]>b&&a[R]>b)){
                    if(z){
                        Y=y+r;
                        X=upper_bound(x+1,x+n+1,Y)-x-1;
                        b+=sum[X]-sum[R-1];
                    }
                    else{
                        Y=y-r;
                        X=lower_bound(x+1,x+n+1,Y)-x;
                        b+=sum[L]-sum[X-1];
                    }
                }
                printf("%lld ",b);
            }
            printf("\n");
        }
        else if(c>=15&&c<=17){
            for(int i=1;i<=n;i++){
                ma[i]=max(ma[i-1],a[i]-sum[i-1]);
            }
            while(q--){
                scanf("%lld%lld%lld",&b,&y,&r);
                X=upper_bound(ma+1,ma+n+1,b)-ma-1;
                Y=upper_bound(x+1,x+n+1,r+y)-x-1;
                b+=sum[min(X,Y)];
                printf("%lld ",b);
            }
            printf("\n");
        }
        else{
            while(q--){
                scanf("%lld%lld%lld",&b,&y,&r);
                printf("%lld ",b);
            }
            printf("\n");
        }
    }
    return 0;
}
//ni de yong qi.
