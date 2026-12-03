#include <iostream>
#define ll long long
using namespace std;
const int N = 5e5 + 100;
ll c,T,a[N],b,x[N],n,q,t,y;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){
        scanf("%lld%lld",&n,&q);
        while(q--){
            for(int i = 1;i <= n;i++){
                scanf("%lld",&a[i]);
            }
            for(int i = 1;i <= n;i++){
                scanf("%lld",&x[i]);
            }
            scanf("%lld%lld%lld",&b,&y,&t);
            for(int i = 1;i <= n;i++){
                if(x[i] - y >= t && a[i] <= b){
                    b += a[i];
                }
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}