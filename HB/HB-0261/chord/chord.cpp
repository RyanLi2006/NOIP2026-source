#include <bits/stdc++.h>

using namespace std;
const long long N = 1e5 + 5;
long long c , t , a , b , ans , ta , tb , la , lb;
long long num[N] , idx;
int main() {
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    scanf("%lld %lld" , & c , & t);
    while(t --) {
        idx = 0 , ans = LONG_LONG_MAX;
        scanf("%lld %lld" , & a , & b);
        if(a > b) {
            swap(a , b);
        }
        if(b % a == 0) {
            printf("%lld\n" , b);
        } else {
            long long x = b - a;
            for(long long i = 1 ; i * i <= x ; ++ i) {
                if(x % i == 0) {
                    num[++ idx] = i;
                    num[++ idx] = x / i;
                }
            }
            for(long long i = 1 ; i <= idx ; ++ i) {
                tb = b;
                if(tb % num[i] != 0) {
                    tb += num[i] - (tb % num[i]);
                }
                ta = tb - b + a;
                if(ta * tb / __gcd(ta , tb) < ans) {
                    la = ta , lb = tb;
                }
                ans = min(ans , ta * tb / __gcd(ta , tb));
            }
            printf("%lld\n" , ans);
        }
    }
    return 0;
}
