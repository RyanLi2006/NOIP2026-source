#include<iostream>
using namespace std;
int c,t;
long long a,b,ans;
long long gcd(long long x,long long y){
    return !y?x:gcd(y,x%y);
}
bool is_prime(long long x){
    for(long long i=2;i*i<=x;i++){
        if(x%i==0) return 0;
    }
    return 1;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        ans=0;
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        if(a+1==b){
            printf("%lld\n",a*b);
            continue;
        }
        if(b-a==a) ans=b;
        else if(b-a<a){
            long long c=a+((b-a)-a%(b-a))%(b-a),d=c+(b-a);
            ans=c*d/gcd(c,d);
        }else{
            if(is_prime(b-a)) ans=((b-a)<<1);
            else{
                long long p=0;
                for(long long i=a;i<=b-a;i++){
                    if((b-a)%i==0){
                        p=i;
                        break;
                    }
                }
                ans=p+b-a;
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
