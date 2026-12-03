#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
long long query(long long i,long long a,long long b){
    if(a%i!=b%i){
        return 0x3f3f3f3f3f3f3f3f;
    }
    else{
        long long num=i-(a%i);
        if(num==i){
            num=0;
        }
        return (a+num)*(b+num)/i;
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scanf("%d %d",&c,&T);
    while(T--){
        long long a,b;
        scanf("%lld %lld",&a,&b);
        if(a<b){
            swap(a,b);
        }
        if(a==b){
            printf("%lld\n",a);
        }
        else{
            long long dif=a-b,ans=0x3f3f3f3f3f3f3f3f;
            for(long long i=1;i*i<=dif;i++){
                if(dif%i==0){
                    ans=min(ans,query(i,a,b));
                    ans=min(ans,query(dif/i,a,b));
                }
            }
            printf("%lld\n",ans);
        }
    }
    return 0;
}