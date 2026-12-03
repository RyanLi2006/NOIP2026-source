#include <bits/stdc++.h>
using namespace std;

long long lcm(long long a,long long b){
    return a/__gcd(a,b)*b;
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long C,T;
    scanf("%lld%lld",&C,&T);
    while (T--){
        long long a,b;
        scanf("%lld%lld",&a,&b);
        if (a<b)swap(a,b);
        long long c=a-b;
        if (c==0){
            printf("%lld\n",a);
            continue;
        }
        long long ans=1e18;
        for (long long i=1;i*i<=c;i++){
            if (c%i==0){
                long long na=(a/i)*i+(a%i!=0)*i;
                long long nb=(b/i)*i+(b%i!=0)*i;
                ans=min(ans,lcm(na,nb));
                if (i*i!=c){
                    int j=c/i;
                    na=(a/j)*j+(a%j!=0)*j;
                    nb=(b/j)*j+(b%j!=0)*j;
                    ans=min(ans,lcm(na,nb));
                }
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
//100
