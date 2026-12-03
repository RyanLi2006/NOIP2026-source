#include <bits/stdc++.h>
using namespace std;
using ll = long long;

inline int read()
{
    int x = 0, f = 1;
    char c = getchar();
    while (c < '0' || c > '9') {
        if (c == '-') f = -1;
        c = getchar();
    }
    while (c >= '0' && c <= '9') {
        x = x * 10 + c - '0';
        c = getchar();
    }
    return x * f;
}

ll lcm(ll x, ll y) {
    return x / __gcd(x, y) * y;
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c = read(), T = read();
    while (T--) {
        ll a = read(), b = read();
        if (a < b) swap(a, b);
        ll d = a - b;
        if (d == 0 || !(a % b)) {
            printf("%lld\n", a);
            continue;
        }
        if (!(a % d) && !(b % d)) {
            printf("%lld\n", lcm(a, b));
            continue;
        }

        if (b > d) {
            int x = (a / d) + 1, y = (b / d) + 1;
            printf("%lld\n", lcm(x, y) * d);
            continue;
        }
        
        int lst = d, now = d;
        for (int i=1;i*i<=d;i++) {
            if (!(d % i)) {
                lst = now;
                now = d / i;
                if (b > now && b <= lst) break;
            }
        }
        int x = lst - b;
        a += x;
        printf("%lld\n", lcm(a, lst));
    }
    return 0;
}