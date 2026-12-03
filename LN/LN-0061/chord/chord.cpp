#include<bits/stdc++.h>
using namespace std;
int c,T;long long a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b)printf("%lld\n",a);
        else if((a==b-1))printf("%lld\n",a*b);
        else if(b%a==0)printf("%lld\n",b);
        else{
            long long d=b-a,k=__gcd(a,b);
            if(k==d)printf("%lld\n",a/k*b);
            else {
                long long ans=2e18;
                if(d>=a){
                    long long flag=0;
                    for(long long i=sqrt(d);i>=1;i--)if(d%i==0 && d/i>=a){flag=d/i;break;}
                    if(flag)ans=min(ans,(b+1LL*flag-1)/(1LL*flag)*1LL*flag);
                }
                printf("%lld\n",min(ans,(a+d-a%d)/d*(b+d-b%d)));
            }
        }
    }
}