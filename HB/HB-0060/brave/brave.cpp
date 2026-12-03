#include<bits/stdc++.h>
using namespace std;
const int M=5e5+5;
long long n,q;
long long x[M],a[M];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        long long b,y,r,rhs,lhs,lor,chg;
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&r);
            if(y>x[n]){
                printf("%lld ",b);
                continue;
            }
            rhs=lower_bound(x+1,x+n+1,y)-x;
            lhs=rhs-1;
            lor=1,chg=1;
            while(1){
                //printf("kkk %lld %lld %lld\n",y,b,r);
                if(lor){
                    if(rhs>n) break;
                    r-=abs(x[rhs]-y);
                    y=x[rhs];
                    if(r<0) break;
                    if(b>=a[rhs]){
                        b+=a[rhs];
                        rhs++;
                        chg=1;
                        lor=1;
                    }
                    else{
                        if(chg==0) break;
                        chg=0;
                        lor=0;
                    }
                }
                else{
                    if(lhs<1) break;
                    r-=abs(y-x[lhs]);
                    y=x[lhs];
                    if(r<0) break;
                    if(b>=a[lhs]){
                        b+=a[lhs];
                        lhs--;
                        chg=1;
                        lor=0;
                    }
                    else{
                        if(chg==0) break;
                        chg=0;
                        lor=1;
                    }
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
