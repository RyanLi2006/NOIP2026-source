#include<bits/stdc++.h>
using namespace std;
#define loop(i,a,b) for(int i=a;i<=b;i++)
int c,t;
long long a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a>b)swap(a,b);
        if(b%a==0ll){
            printf("%lld\n",b);
            continue;
        }
        if(b-a==1ll){
            printf("%lld\n",1ll*a*b);
            continue;
        }
        if(16<=c&&c<=18){
            printf("%lld\n",2*(b-a));
            continue;
        }
        long long g=__gcd(a,b);
        a/=g;b/=g;
        long long ans=1e18;
        loop(x,0,1e5){
            ans=min(ans,1ll*(a+x)/__gcd(a+x,b+x)*(b+x));
        }
        printf("%lld\n",1ll*ans*g);
    }
    return 0;
}
