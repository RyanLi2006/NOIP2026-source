#include <iostream>
#include <fstream>
#include <cmath>

#include <algorithm>


// #include <bits/stdc++.h>
using namespace std;

#define FILE_IO "chord"

#ifdef FILE_IO
ifstream fin(FILE_IO ".in");
ofstream fout(FILE_IO ".out");
#define cin fin
#define cout fout
#endif

template<typename _T>
inline _T maxn(const _T a, const _T b) {
    if (a > b) return a;
    return b;
}

template<typename _T>
inline _T minn(const _T a, const _T b) {
    if (a < b) return a;
    return b;
}

template<typename _T>
inline _T absn(const _T a) {
    if (a >= 0) return a;
    return -a;
}

template<typename _T>
inline void chmax(_T & a, const _T b) {
    if (a < b) a = b;
}

template<typename _T>
inline void chmin(_T & a, const _T b) {
    if (a > b) a = b;
}

#define int long long

inline int gcd(int x, int y) {
    while (y != 0) {
        int t = x % y;
        x = y;
        y = t;
    }
    return x;
}

inline int calc(int a, int b, int x) {
    int ma = max(a, b);
    int mi = min(a, b);
    if (ma % x != 0) {
        int de = x - (ma % x);
        ma += de;
        mi += de;
    }
    return ma / __gcd(ma, mi) * mi;
}

inline void solve() {
    int a, b; cin >> a >> b;
    int ans = a / __gcd(a, b) * b;
    int c = absn(a - b);
    for (int i = 1; i * i <= c; i++) {
        if (c % i != 0) continue;
        chmin(ans, calc(a, b, i));
        chmin(ans, calc(a, b, c / i));
    }
    cout << ans << "\n";
}

signed main() {
    int c, t; cin >> c >> t;
    while (t--) {
        solve();
    }
}