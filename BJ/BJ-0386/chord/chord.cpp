#include<bits/stdc++.h>
using namespace std;
//const int N=;
long long C,T,a,b;
bool zs(long long x){
    for(long long i=2;i*i<=x;i++){
        if(x%i==0){
            return false;
        }
    }
    return true;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>C>>T;
    while(T--){
        long long ans=(2<<30)-1;
        scanf("%lld%lld",&a,&b);
        if(a<=1000&&b<=1000){
            for(long long i=0;i<=1000000;i++){
                ans=min(ans,((a+i)*(b+i))/(__gcd(a+i,b+i)));
            }
            printf("%lld\n",ans);
        }else if(abs(a-b)==1){
            printf("%lld\n",a*b);
        }else if(abs(a-b)<=1e4){
            for(long long i=0;i<=1e4;i++){
                if(__gcd(a+i,b+i)==abs(a-b)){
                    ans=((a+i)*(b+i))/(__gcd(a+i,b+i));
                    break;
                }
            }
            printf("%lld\n",min(ans,a*b/(__gcd(a,b))));
        }else{
            for(long long i=0;i<=1000000;i++){
                ans=min(ans,((a+i)*(b+i))/(__gcd(a+i,b+i)));
            }
            for(long long i=0;i<=1e4;i++){
                if(__gcd(a+i,b+i)==abs(a-b)){
                    ans=((a+i)*(b+i))/(__gcd(a+i,b+i));
                    break;
                }
            }
            printf("%lld\n",ans);
        }
    }
    return 0;
}
