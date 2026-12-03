#include<bits/stdc++.h>
//Gorabbit is God
//NMY is Lazy
//Lazy
//Lazy......
//Oh,nonononono,I find this,It's very good!
const long long MOD=1000000009;
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        long long n,p;
        scanf("%lld%lld",&n,&p);
        printf("%lld\n",(n*(n+1)%MOD/2)%MOD);
    }
    return 0;
}
