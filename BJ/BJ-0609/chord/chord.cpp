#include<bits/stdc++.h>
using namespace std;
long long query(long long x,long long y,long long z){
    long long tx,ty;
    if(x%z==0){
        tx=x,ty=y;
    }else{
        tx=x+z-x%z,ty=y+z-y%z;
    }
    return tx*ty/z;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--){
        long long x,y;
        scanf("%lld%lld",&x,&y);
        if(x>y){
            swap(x,y);
        }
        if(y%x==0){
            printf("%lld\n",y);
            continue;
        }
        if(y-x==1){
            printf("%lld\n",x*y);
            continue;
        }
        long long minn=1e18;
        for(long long i=2;i*i<=y-x;i++){
            if((y-x)%i==0){
                minn=min(minn,query(x,y,i));
                minn=min(minn,query(x,y,(y-x)/i));
            }
        }
        minn=min(minn,query(x,y,y-x));
        printf("%lld\n",minn);
    }
    return 0;
}