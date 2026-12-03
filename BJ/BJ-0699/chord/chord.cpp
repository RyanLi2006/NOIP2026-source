#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b,ans;
int cal(int x){
    return (a+x-1)/x*x*((b+x-1)/x*x)/__gcd((a+x-1)/x*x,((b+x-1)/x*x));
}
main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(b==a){
            printf("%lld\n",a);
            continue;
        }
        if(a>b)swap(a,b);
        int tmp=sqrt(b-a);
        ans=cal(b-a);
        for(int i=1;i<=tmp;i++){
            if((b-a)%i==0){
                ans=min(ans,cal(i));
                ans=min(ans,cal((b-a)/i));
            }
        }
        printf("%lld\n",ans);
    }
}
