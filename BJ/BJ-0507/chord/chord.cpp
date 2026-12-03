#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(abs(a-b)==1){
            long long ans=a/__gcd(a,b)*b;
            printf("%lld\n",ans);
        }
        else if(a==b){
            printf("%lld\n",a);
        }
        else if(c>=16 && c<=18){
            long long l=0,r=1000000000,ans=0;
            while(l<=r){
                long long mid=(l+r)/2;
                if(mid*(abs(a-b))>=a){
                    ans=mid;
                    r=mid-1;
                }
                else l=mid+1;
            }
            long long x=ans*abs(a-b)-a;
            long long as=(a+x)/__gcd(a+x,b+x)*(b+x);
            as=min(as,a/__gcd(a,b)*b);
            printf("%lld\n",as);
        }
        else{
            long long cha=abs(a-b),as=0x3f3f3f3f3f3f3f3f;
            for(long long i=1;i*i<=cha;i++){
                if((cha%i)==0){
                    long long l=0,r=1000000000,ans=0;
                    while(l<=r){
                        long long mid=(l+r)/2;
                        if(mid*(i)>=a){
                            ans=mid;
                            r=mid-1;
                        }
                        else l=mid+1;
                    }
                    long long x=ans*i-a;
                    as=min(as,(a+x)/__gcd(a+x,b+x)*(b+x));
                    l=0,r=1000000000,ans=0;
                    while(l<=r){
                        long long mid=(l+r)/2;
                        if(mid*(cha/i)>=a){
                            ans=mid;
                            r=mid-1;
                        }
                        else l=mid+1;
                    }
                    x=ans*(cha/i)-a;
                    as=min(as,(a+x)/__gcd(a+x,b+x)*(b+x));
                }
            }
            as=min(as,a/__gcd(a,b)*b);
            printf("%lld\n",as);
        }
    }
}

//big#Surprise@26