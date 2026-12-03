#include <bits/stdc++.h>
using namespace std;

#define int unsigned long long

int C;

int a,b;

int gcd(int x, int y) {
    return y ? gcd(y,x%y) : x;
}
int lcm(int x, int y) {
    return y / gcd(x,y) * x;
}

int Solve() {
    scanf("%llu %llu", &a, &b);
    if (a < b) {
        swap(a,b);
    }

    // a > b
    if (a == b or b == 1) {
        return a;
    }

    if (a - b == 1) {  // 10~12
        return a * b;
    }

    int _gcd = gcd(a, b);
    if (_gcd == b) {  // times
        return a;
    }

    int delta = a - b;

    // l*delta >= b
    int l=1, r=a/min(delta,b)+1;
    while (l < r) {
        int mid = l + (r - l) / 2;
        if (l * delta < b) {
            l = mid;
        } else {
            r = mid - 1;
        }
    }

    int ans = b / _gcd * a;
    if (C >= 16 and C <= 18) {
        ans = min(ans, l*(l+1)*delta);
    } else {
        for (int x=1; x<=a; ++x) {
            ans = min(ans, lcm(a+x, b+x));
        }
    }
    return ans;
}

int T;
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%llu %llu", &C, &T);
    while (T--) {
        printf("%llu\n", Solve());
    }
    return 0;
}
