#include <bits/stdc++.h>
using namespace std;
const int MOD = 1e9 + 7;
int qpow(int a, int b) {
    int res = 1;
    while (b) {
        res = (res * (1LL * a * a % MOD) % MOD) * ((b & 1) ? a : 1) % MOD;
        a = 1LL * a * a % MOD;
        b >>= 1;
    }
    return res;
}
int main() {
#ifndef DPSLT_XWX
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
#endif
    
    return 0;
}