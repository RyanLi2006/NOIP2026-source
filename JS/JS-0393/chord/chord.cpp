#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long a,long long b){
    if(b==0)return a;
    else return gcd(b,a%b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a<b)swap(a,b);
        long long x=abs(a-b);
        unsigned long long ans=b*(a/gcd(a,b));
        if(a%b==0){
            printf("%lld\n",a);
            continue;
        }
        if(x==1||b==1||a%x==0||b%x==0){
            printf("%lld\n",ans);
            continue;
        }
        if(x/b>1){
            for(int i=2;i<=x/b;i++){
                if(x%i!=0)continue;
                int x1=x/i-b;
                if((a+x1)%(x/i)==0&&ans>(a+x1)*(b+x1)/(x/i))ans=(a+x1)*(b+x1)/(x/i);
            }
        }
        for(int i=a/x+1;i<=a*b/gcd(a,b)/x;i++){
            int x1=i*x-a;
            if((b+x1)%x==0&&ans>(i*x)*(b+x1)/x)ans=(i*x)*(b+x1)/x;

        }
        printf("%lld\n",ans);
    }    
    return 0;
}
