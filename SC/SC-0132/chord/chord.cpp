#include <bits/stdc++.h>

using namespace std;
long long cid, T;
long long a, b;
long long gcd(long long a, long long b) {
    if(b == 0) return a;
    return gcd(b, a % b);
}
const long long INF = 1e18;
void work() {
    scanf("%lld%lld", &a, &b);
    if(a < b) swap(a, b);
    long long c = a - b;
    if(c == 0) {
        printf("%lld\n", a);
        return;
    }
    long long ans = INF;
    for(long long i = 1; i * i <= c; i++) {
        if(c % i != 0) continue;
        long long gc = i;
        long long ht = b / gc * gc;
        if(ht < b) ht += gc;
        long long x = ht - b;
        long long ta = a + x, tb = b + x;
        ans = min(ans, ta * tb / gc);
        gc = c / i;
        ht = b / gc * gc;
        if(ht < b) ht += gc;
        x = ht - b;
        ta = a + x, tb = b + x;
        ans = min(ans, ta * tb / gc);
    }
    printf("%lld\n", ans);
    return;
}
int main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%lld%lld", &cid, &T);
    while(T--) work();
}