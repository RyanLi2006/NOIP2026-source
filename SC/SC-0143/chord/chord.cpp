#include <bits/stdc++.h>
#define int long long
using namespace std;
int gcd(int x,int y){
    if(y==0) return x;
    return gcd(y,x%y);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;scanf("%lld%lld",&c,&t);
    while(t--){
        int a,b;scanf("%lld%lld",&a,&b);
        if(a<b) swap(a,b);
        if(a==b){
            printf("%lld\n",a);
            continue;
        }
        int k = a-b , ans = 1e18;
        for(int i = 1 ; i*i<=k ; i++){
            if(k%i==0){
                int x = (b+i-1)/i*i-b , y = k/i;
                ans=min(ans,(a+x)/i*(b+x));
                x=(b+y-1)/y*y-b;
                ans=min(ans,(a+x)/y*(b+x));
            }
        }
        printf("%lld\n",ans);
    }
    return 0;
}