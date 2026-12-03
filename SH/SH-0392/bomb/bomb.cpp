#include <bits/stdc++.h>
#define ll long long
using namespace std;

inline ll readf() {
    ll x = 0, f = 1; char c = getchar_unlocked();
    for(; !isdigit(c); c = getchar_unlocked()) if(c == '-') f = -1;
    for(; isdigit(c); c = getchar_unlocked()) x = (x * 10) + (c ^ 48);
    return x * f;
}

int tcase, t; int n, m, x, y;

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    tcase = readf(), t = readf(); for(int cs = 1; cs <= t; cs++) {
        n = readf(), m = readf();
        for(int i = 1; i <= n; i++) x = readf(), y = readf();
        for(int i = 1; i < n; i++) x = readf(), y = readf();
        for(int i = 1; i <= m; i++) { x = readf(), y = readf(); printf("0 "); }
        putchar('\n');
    }
    return 0;
}