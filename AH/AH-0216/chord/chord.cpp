//big#Surprise@26
#include<bits/stdc++.h>
using namespace std;
#define ll long long

int c,t;

ll small(ll u,ll v){
    return u%v==0 ? v : small(v,u%v);
}

ll large(ll u,ll v){
    return u*v/small(u,v);
}

int main(){

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    scanf("%d%d",&c,&t);
    while(t--){
        ll a,b;
        scanf("%lld%lld",&a,&b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(b>a)
            swap(a,b);
        if(a-b==1){
            printf("%lld\n",a*b);
            continue;
        }
        ll minn=a*b;
        for(int i=0;i<a-b;++i){
            minn=min(minn,large(a+i,b+i));
        }
        printf("%lld\n",minn);
    }
//    printf("%lld",small(1000000000,999990000));
    return 0;
}
