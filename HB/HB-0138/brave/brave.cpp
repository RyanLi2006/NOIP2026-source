#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N];
long long x[N];
int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        while(q--){
            int y;
            long long b,r;
            scanf("%lld%d%lld",&b,&y,&r);
            int s=1,z=1;
            for(int i=1;i<=n;i++){
                if(y>x[i]){
                    s++;
                }else{
                    break;
                }
            }
            if(r<=1000){
                while(r){
                    if(s>n||s<=0){
                        break;
                    }
                    if(r-abs(x[s]-y)<0){
                        break;
                    }
                    r-=abs(x[s]-y);
                    y+=abs(x[s]-y);
                    if(z==1){
                        if(b>=a[s]){
                            b+=a[s];
                            x[s]=-2e15;
                            s++;
                        }else{
                            z=0;
                            s--;
                        }
                    }else{
                        if(b>=a[s]){
                            b+=a[s];
                            x[s]=-2e15;
                            s--;
                        }else{
                            z=1;
                            s++;
                        }
                    }
                }
            }else{
                for(int i=s;i<=n;i++){
                    b+=a[i];
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }

    return 0;
}
