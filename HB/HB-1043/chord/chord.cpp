#include<iostream>
#include<algorithm>
#include<cstdio>
using namespace std;
typedef long long ll;
int trash,t;ll a,b,gcdab,mint;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&trash,&t);
    while(t--){
        scanf("%lld%lld",&a,&b);
        if(a<b)swap(a,b);
        mint=1e18;
        for(int i=0;i<=a-b;i++){
            gcdab=__gcd(a+i,b+i);mint=min(mint,(a+i)/gcdab*(b+i));
            if(mint==a+i)break;
        }printf("%lld\n",mint);
    }return 0;
}
//My code is absolutely not as same as other's.
//My code is absolutely not as same as other's.
//My code is absolutely not as same as other's.
