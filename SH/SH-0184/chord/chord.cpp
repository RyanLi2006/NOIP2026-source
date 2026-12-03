#include <bits/stdc++.h>

namespace Solution {
    constexpr long long inf = 0x7f7f7f7f7f7f7f7f;
    long long a, b;

    long long gcd(long long a, long long b) {
        if (!b) return a;
        return gcd(b,a%b);
    }
    long long lcm(long long a, long long b) { return a / gcd(a,b) * b; }

    void Solve() {
        scanf("%lld%lld",&a,&b);
        if (a > b) std::swap(a,b);
        long long gap = b - a;

        if (b % a == 0) {
            printf("%lld\n",b);
            return;
        }
        if (gap < a) {
            long long x = (a % gap == 0) ? a : (a / gap + 1) * gap;
            printf("%lld\n",lcm(x,x+gap));
        } else {
            long long x = inf;
            for (long long i = 1; i*i <= gap; i++) if (gap % i == 0) {
                if (i >= a) { x = i; break; }
                if (gap / i < a) break;
                x = std::min(x,gap/i);
            }
            printf("%lld\n",x+gap);
        }
    }
}

int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c, t;
    scanf("%d%d",&c,&t);
    while (t--) Solution::Solve();
}