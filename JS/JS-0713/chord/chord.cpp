#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a,b,t;
int gcd(int a,int b){
    if(b==0) return a;
    return gcd(b,a%b);
}
int lcm(int a,int b){
    return a*b/gcd(a,b);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--){
        scanf("%lld%lld",&a,&b);
        if(a<b) swap(a,b);
        if(a==b) printf("%lld\n",a);
        else if(b>a-b){
            t=(b+a-b-1)/(a-b);
            printf("%lld\n",lcm(a+(a-b)*t-b,b+(a-b)*t-b));
        }
        else{
            bool f=0;
            for(int i=1;i<=sqrt(a-b);i++){
                if((a-b)%i==0&&i>=b){
                    printf("%lld\n",lcm(i,i+a-b));
                    f=1;
                    break;
                }
            }
            if(f) continue;
            for(int i=sqrt(a-b);i>=1;i--){
                if((a-b)%i==0&&(a-b)/i>=b){
                    printf("%lld\n",lcm((a-b)/i,(a-b)/i+a-b));
                    break;
                }
            }
        }
    }
    return 0;
}
