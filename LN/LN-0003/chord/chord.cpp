#include <cstdio>
#include <iostream>
#include <cstring>
#include <algorithm>

using namespace std;

typedef unsigned long long LL;

inline LL gcd(LL a, LL b){
    if(!b) return a;
    return gcd(b, a % b);
}

inline LL lcm(LL a, LL b){
    return a / gcd(a, b) * b;
}


int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while(t--){
        LL a, b;
        scanf("%llu%llu", &a, &b);
        if(a < b) swap(a, b);
        LL d = a - b;
        LL ans = lcm(a, b);
        for(LL y = 1; y * y <= d; y++){
            if(d % y == 0){
                LL x = y - a % y;
                if(x == y) x = 0;
                ans = min(ans, lcm(a + x, b + x));
                if(y * y != d){
                    LL yy = d / y;
                    LL x = yy - a % yy;
                    if(x == yy) x = 0;
                    ans = min(ans, lcm(a + x, b + x));
                }
            }
        }
        printf("%llu\n", ans);
    }
    return 0;
}
