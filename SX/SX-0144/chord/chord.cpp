#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
    int x = 0, f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9') {
        if(ch == '-')   f = -1;
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9') {
        x = (x << 3) + (x << 1) + ch - '0';
        ch = getchar();
    }
    return x * f;
}
inline int mGcd(int x, int y) {
    if(y == 0)  return x;
    return mGcd(y, x % y);
}
int a, b;
inline int calc(int x) {
    if(a % x == 0) {
        return a * b / mGcd(a, b);
    }
    int y = x - (a % x);
    return (a + y) * (b + y) / mGcd(a + y, b + y);
}
void work() {
    a = read(); b = read();
    if(a == b) {
        printf("%lld\n", a);
        return;
    }
    if(a > b)   swap(a, b);
    int n = b - a;
    int ans = a * b / mGcd(a, b);
    for(int i = 1; i * i <= n; ++i) {
        if(n % i == 0) {
            ans = min(ans, calc(i));
            ans = min(ans, calc(n / i));
        }
    }
    printf("%lld\n", ans);
    return;
}
signed main() {
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int Tec = read(), T = read();
    while(T--) {
        work();
    }
    return 0;
}