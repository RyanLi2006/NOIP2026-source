#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long ans=1e18;
long long gcd(long long a,long long b){
    if(b==0)return a;
    return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a>b)swap(a,b);
        if(a==b)ans=a;
        else if(a==b-1)ans=a*b;
        else{
            long long num=b-a;
            if(2ll*a<=b){
                long long x=-1;
                long long j;
                for(long long i=1;i*i<=num;i++){
                    j=i;
                    if(num%i==0){
                        if(i-a>=0&&(num/i)+1>=2){
                            x=i-a;
                            break;
                        }
                    }
                }
                if(x==-1){
                    long long i;
                    for(;j>=1;j--){
                        if(num%j==0){
                            i=num/j;
                            if(num%i==0){
                                if(i-a>=0&&(num/i)+1>=2){
                                    x=i-a;
                                    break;
                                }
                            }
                        }
                    }
                }
                ans=(a+x)*(b+x)/gcd(a+x,b+x);
            }
            else{
                long long k=(a+b-a-1)/(b-a);
                long long x=k*(b-a)-a;
                ans=(a+x)*(b+x)/gcd(a+x,b+x);
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}
