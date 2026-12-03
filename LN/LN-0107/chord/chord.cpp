#include<bits/stdc++.h>
void remain(){
    long long a,b;
    scanf("%lld%lld",&a,&b);
    long long x=0;
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    if(a>b){
        if(a-b<b){
            printf("%lld\n",a*b);
            return;
        }
        for(;x<=1000000000;x++){
            if((x+a)%(x+b)==0){
                printf("%lld\n",x+a);
                return;
            }
        }
    }
    if(a<b){
        if(b-a<a){
            printf("%lld\n",a*b);
            return;
        }
        for(;x<=1000000000;x++){
            if((x+b)%(x+a)==0){
                printf("%lld\n",x+b);
                return;
            }
        }
    }
    printf("%lld\n",a*b);
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--){
        remain();
    }
    return 0;
}
