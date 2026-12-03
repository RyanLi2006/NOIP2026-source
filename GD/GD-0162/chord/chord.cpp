#include<bits/stdc++.h>
#define mem(a, v) memset(a, v, sizeof(a))

using namespace std;

int t, a, b;
long long res;

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%*d %d", &t);
    while (t--){
        scanf("%d %d", &a, &b), a < b && (swap(a, b), 1538), res = (long long)a * b / __gcd(a, b);
        const int d = a - b;
        for (int i = 1; i * i <= d; i++){
            if (!(d % i)){
                long long a2 = a + (!(a % i) ? 0 : i - a % i), b2 = b + (!(b % i) ? 0 : i - b % i);
                res = min(res, a2 * b2 / __gcd(a2, b2));
                if (d / i != i){
                    a2 = a + (!(a % (d / i)) ? 0 : d / i - a % (d / i)), b2 = b + (!(b % (d / i)) ? 0 : d / i - b % (d / i)), res = min(res, a2 * b2 / __gcd(a2, b2));
                }
            }
        }
        printf("%lld\n", res);
    }

return 0;
}