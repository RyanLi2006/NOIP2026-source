#include <bits/stdc++.h>
#define LL long long

using namespace std;

int c, T;
LL a, b;

inline LL LCM (LL a, LL b) {
    return a * b / __gcd(a, b);
}

inline void solve () {
    scanf ("%lld %lld", &a, &b);
    if (a > b) swap(a, b);

    if (a == b) {printf ("%lld\n", a); return ;}
    if (b - a == 1) {printf ("%lld\n", LCM(a, b)); return ;}
    
    LL res = LCM(a, b);
    LL maxx = b - a, lex;

    for (int i = 0; i <= maxx; i ++) {
        if (__gcd(a + i, b + i) == maxx) {
            res = min (res, LCM(a + i, b + i));
            break;
        }
        res = min (res, LCM(a + i, b + i));
    }

    printf ("%lld\n", res);
}

int main() {
    freopen ("chord.in", "r", stdin);
    freopen ("chord.out", "w", stdout);

    scanf ("%d %d", &c, &T);
    while (T --) solve ();
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/