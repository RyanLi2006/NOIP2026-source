#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        long long a,b,ans = 1e18 + 10;
        scanf("%lld%lld",&a,&b);
        if(a < b){
            swap(a,b);
        }
        long long s = a - b;
        if(s == 0){
            printf("%lld\n",a);
            continue;
        }
        for(long long i = 1;i * i <= s;i++){
            if(s % i != 0){
                continue;
            }
            long long x = (b + i - 1) / i * i - b;
            ans = min(ans,(a + x) * (b + x) / i);
            x = (b + s / i - 1) / (s / i) * (s / i) - b;
            ans = min(ans,(a + x) * (b + x) / (s / i));
        }
        printf("%lld\n",ans);
    }

    return 0;
}