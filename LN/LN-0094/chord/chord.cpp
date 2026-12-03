# include <bits/stdc++.h>
using namespace std;

int c, T;
long long a, b, k, mn;

void f(long long x){
    x = x - a % x;
    mn = min (mn, (a + x) / __gcd(a + x, b + x) * (b + x));
}
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", & c, & T);
    while (T --){
        scanf("%lld%lld", & a, & b);
        if (a > b) swap(a, b);
        if (a == 0 || b % a == 0){
            printf("%lld\n", b);
            continue;
        }
        mn = a * b / __gcd(a, b);
        k = b - a;
        for (long long i = 1; i * i <= k; i ++){
            if (k % i == 0) f(i), f(k / i);
        }
        printf("%lld\n", mn);
    }
    return 0;
}
// 1h 100 orz
