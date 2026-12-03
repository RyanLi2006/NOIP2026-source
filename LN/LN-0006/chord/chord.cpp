#include <iostream>
#include <algorithm>
#include <cstring>

using namespace std;
typedef long long LL;

void solve() {
    int a, b;
    scanf("%d%d", &a, &b);
    if (a < b) swap(a, b);
    if (a == b) {
        printf("%d\n", a);
        return ;
    }
    int g = __gcd(a, b);
    a /= g, b /= g;
    
    LL ans = 0x3f3f3f3f3f3f3f3f;
    int k = a - b;
    for (int i = 1; i <= k / i; i ++) {
        if (k % i) continue;
        int k1 = i, k2 = k / i;
        int aa, bb;
        LL lcm;
        aa = (a + k1 - 1) / k1 * k1, bb = (b + k1 - 1) / k1 * k1;
        lcm = (LL) aa / __gcd(aa, bb) * bb;
        ans = min(ans, lcm);
        if (k1 == k2) continue;
        aa = (a + k2 - 1) / k2 * k2, bb = (b + k2 - 1) / k2 * k2;
        lcm = (LL) aa / __gcd(aa, bb) * bb;
        ans = min(ans, lcm);
    }

    printf("%lld\n", ans * g);
}

int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    scanf("%d%d", &c, &t);
    while (t -- ){
        solve();
    }
    return 0;
}