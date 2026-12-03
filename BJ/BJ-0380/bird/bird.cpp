#include <bits/stdc++.h>
using namespace std;
#define int long long
const int M = 1e9 + 7;
int power(int p, int s) {
    if (s > 2) {
        if (s % 2 == 0)
            return power(power(p, s/2) % M, s/2) % M;
        else return power(power(p, s/2) % M, s/2 + 1) % M;
    } else if (s == 2) {
        return (p*p) % M;
    } else {
        return p;
    }
}

void solve() {
    int p, s; scanf(" %lld %lld", &p, &s);
    printf("%lld\n", power(p, s));
    return;
}

signed main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c, t; scanf("%lld %lld", &c, &t);
    while(t--) solve();
    return 0;
}
