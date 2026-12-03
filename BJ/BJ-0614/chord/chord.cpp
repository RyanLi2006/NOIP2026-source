#include<bits/stdc++.h>
using namespace std;
long long C,T,a,b,d,g,x,ans;
inline long long gcd(long long x,long long y){
    long long r=x%y;
    if(r==0) return y;
    return gcd(y,r);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--){
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        d=b-a;
        if(d==0) printf("%lld\n",a);
        else{
            g=gcd(b,a);
            ans=a/g*b;
            for(long long i=1;i*i<=d;i++){
                if(d%i==0){
                    if(d/i>=a){
                        ans=min(ans,b+(d/i-a));
                    }
                    if(i>=a){
                        ans=min(ans,b+(i-a));
                    }
                }
            }
            long long xx=((a+d-1)/d)*d-a;
            ans=min(ans,(a+xx)/gcd(b+xx,a+xx)*(b+xx));
            printf("%lld\n",ans);
        }
    }
    return 0;
}
/*
399000 1199000
400000 1200000
*/
