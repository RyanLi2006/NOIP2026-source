#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,d,ans;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    if(c>=19){
        while(t--){
            scanf("%lld%lld",&a,&b);
            if(a>b)swap(a,b);
            if(b%a==0){
                printf("%lld\n",b);
                continue;
            }
            d=b-a;ans=a*b/__gcd(a,b);
            for(long long i=1;i*i<=d;i++)
                if(d%i==0){
                    long long x=i-b%i;
                    ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
                    x=(d/i)-b%(d/i);
                    ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
                }
            printf("%lld\n",ans);
        }
        return 0;
    }
    if(c<=18 and c>=16){
        while(t--){
            scanf("%lld%lld",&a,&b);
            if(a>b)swap(a,b);
            if(b%a==0){
                printf("%lld\n",b);
                continue;
            }
            d=b-a;ans=a*b/__gcd(a,b);
            for(long long i=1;i<=d;i+=d-1)
                if(d%i==0){
                    long long x=i-b%i;
                    ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
                }
            printf("%lld\n",ans);
        }
        return 0;
    }
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a>b)swap(a,b);
        if(b%a==0){
            printf("%lld\n",b);
            continue;
        }
        d=b-a;ans=a*b/__gcd(a,b);
        for(long long i=1;i<=d;i++)
            if(d%i==0){
                long long x=i-b%i;
                ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
            }
        printf("%lld\n",ans);
    }
    return 0;
}
