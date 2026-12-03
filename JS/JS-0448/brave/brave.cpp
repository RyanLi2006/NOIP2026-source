#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
long long c,t,n,q,b,y,r,L,R,a[N],x[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
        for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
        while(q--){
            scanf("%lld%lld%lld",&b,&y,&r);
            bool flag=1;
            if(y>x[n]) flag=0;
            R=upper_bound(x+1,x+n+1,y)-x;
            L=R-1;
            while(flag){
                while(flag){
                    r-=x[R]-y;
                    y=x[R];
                    if(r<0){
                        flag=0;
                        break;
                    }
                    if(b>=a[R]){
                        b+=a[R];
                        R++;
                        if(R>n){
                            flag=0;
                            break;
                        }
                    }else break;
                }
                if(b<a[L]) flag=0;
                while(flag){
                    r-=y-x[L];
                    y=x[L];
                    if(r<0){
                        flag=0;
                        break;
                    }
                    if(b>=a[L]){
                        b+=a[L];
                        L--;
                        if(L<1){
                            flag=0;
                            break;
                        }
                    }else break;
                }
            }
            printf("%lld\n",b);
        }
    }
    return 0;
}
