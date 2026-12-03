#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b;
signed main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--) {
        scanf("%lld%lld",&a,&b);
        int c = abs(a-b);
        int ans = a / __gcd(a,b) * b;
        for(int i = 1;i * i <= c;i++) {
            if(c % i == 0) {
                int j = c / i;
                int aa = a + i - a % i,bb = b + i - b % i;
                ans = min(ans,aa / __gcd(aa,bb) * bb);
                aa = a + j - a % j,bb = b + j - b % j;
                ans = min(ans,aa / __gcd(aa,bb) * bb);
            }

        }
        printf("%lld\n",ans);
    }
    return 0;
}
