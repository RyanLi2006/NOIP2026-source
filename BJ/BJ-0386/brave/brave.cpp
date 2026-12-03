#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
long long C,T,n,q,a[N],x[N],b,y,r,a9[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
            a9[i]=a[i];
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        for(int asen=1;asen<=q;asen++){
            scanf("%lld%lld%lld",&b,&y,&r);
            for(int i=1;i<=n;i++){
                a[i]=a9[i];
            }
            bool fx=true;
            for(int i=1;i<=r;i++){
                if(fx){
                    y++;
                    for(int j=1;j<=n;j++){
                        if(x[j]==y){
                            if(b>=a[j]){
                                b+=a[j];
                                a[j]=0;
                            }else{
                                fx=false;
                            }
                        }
                    }
                }else{
                    y--;
                    for(int j=1;j<=n;j++){
                        if(x[j]==y){
                            if(b>=a[j]){
                                b+=a[j];
                                x[j]=-1;
                            }else{
                                fx=true;
                            }
                        }
                    }
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
