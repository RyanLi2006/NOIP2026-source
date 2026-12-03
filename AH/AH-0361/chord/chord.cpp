#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL Gcd(LL n,LL m){
    LL r=n%m;
    while(m){
        r=n%m;
        n=m;
        m=r;
    }
    return n;
}
bool prime(LL n){
    if(n<2) return false;
    for(LL i=2;i*i<=n;i++){
        if(n%i==0) return false;
    }
    return true;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    LL c,T;
    scanf("%lld%lld",&c,&T);
    while(T--){
        LL a,b;
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        if(b%a==0){
            cout<<b<<"\n";
            continue;
        }
        if(b-a==1){
            printf("%lld\n",a*b);
            continue;
        }
        LL t=b-a;
        LL n=a*b/Gcd(a,b);
        if(a>t){
            LL x=a%t;
            b+=t-x;
            a+=t-x;
        }
        else{
            if(prime(t)){
                b+=t-a;
                a=t;
            }
            else{
                LL y=a+1;
                for(LL i=y;i<=t;i++){
                    if(t%i==0){
                        b+=i-a;
                        a=i;
                        break;
                    }
                }
            }
        }
        //cout<<a<<" "<<b<<"\n";
        LL m=a*b/Gcd(a,b);
        printf("%lld\n",min(m,n));
    }
    return 0;
}
