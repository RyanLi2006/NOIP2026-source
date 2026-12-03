#include<bits/stdc++.h>
using namespace std;
typedef long long l;
int c,T;
l a,b,ans=1e18;
l gcd(l x,l y){
    if(y>x) swap(x,y);
    while(y!=0){
        x=x%y;
        swap(x,y);
    }
    return x;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        ans=1e18;
        scanf("%lld%lld",&a,&b);
        if(abs(a-b)==1){
            printf("%lld\n",a*b);
            continue;
        }
        for(int i=0;i<=10000;i++){
            ans=min(ans,(a+i)*(b+i)/gcd((a+i),(b+i)));
        }
        printf("%lld\n",ans);
    }
    return 0;
}