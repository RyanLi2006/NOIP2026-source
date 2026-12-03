#include <iostream>
#include <cstdlib>
#include <map>
#include <set>
#include <algorithm>
#include <cassert>

typedef long long ll;
typedef unsigned long long ull;

// maybe 100 + [24, 32] + 0 + 0 = [124, 132].

constexpr int N = 2e5 + 5;
// constexpr int DEBUG = true;

int c, n, q, x[N], a[N]; ll s[N];

inline void brute() {
    std::map<ll, int> mp;
    for(int i = 1; i <= n; ++i) mp[x[i]] = i;
    while(q--) {
        std::set<int> del;
        ll b, y, r; std::cin >> b >> y >> r;
        ll pos = y, di = 1;
        for(int i = 1; i <= r; ++i) {
            y += di; if(!mp.count(y) || del.lower_bound(i) != del.end()) continue;
            int m = a[mp[y]]; if(m > b) di *= -1; else b += m, del.insert(i);
        }
        std::cout << b; if(q) std::cout << ' ';
    }
    std::cout << '\n';
}

// must faster(at least never slower) than brute().
inline void brute1() {
    while(q--) {
        ll b, y, r; std::cin >> b >> y >> r;
        int di = 1; std::set<int> del;
        while(true) {
            if((y >= x[n] && di == 1) || (y <= x[1] && di == -1)) break;
            if(r <= 0) break;
            int pos1 = std::upper_bound(x + 1, x + n + 1, (int)y) - x;
            int pos2 = std::lower_bound(x + 1, x + n + 1, (int)y) - x - 1;
            if(a[pos1] > b && a[pos2] > b) break;
            if(di == 1) {
                if(x[pos1] - y > r) break; r -= (x[pos1] - y), y = x[pos1];
                if(a[pos1] <= b) { if(del.find(pos1) == del.end()) del.insert(pos1), b += a[pos1]; }
                else di *= -1;
            } else {
                if(y - x[pos2] > r) break; r -= (y - x[pos2]), y = x[pos2];
                if(a[pos2] <= b) { if(del.find(pos2) == del.end()) del.insert(pos2), b += a[pos2]; }
                else di *= -1;
            }
        }
        std::cout << b << " \n"[q == 0];
    }
}

struct Q { int i, b, y; ll r, ans; } _q[N];

inline void sub_c() {
    for(int i = 1; i <= n; ++i) s[i] = s[i - 1] + a[i];
    int first = 0;
    for(int i = 1; i <= q; ++i) _q[i].i = i, std::cin >> _q[i].b >> _q[i].y >> _q[i].r;
    std::sort(_q + 1, _q + q + 1, [&](const Q& a, const Q& b) { return a.b == b.b ? a.i < b.i : a.b < b.b; });
    int cnt = 0;
    for(int i = 1; i <= q; ++i) {
        ll b = _q[i].b, y = _q[i].y, r = _q[i].r;
        while(first < n && s[first] + b >= a[first + 1]) ++first;
        int fur;
        if(r + y > x[n]) fur = n;
        else fur = std::upper_bound(x + 1, x + n + 1, (int)(r + y)) - x - 1;
        _q[i].ans = s[std::min(fur, first)] + b;
    }
    std::sort(_q + 1, _q + q + 1, [&](const Q& a, const Q& b) { return a.i < b.i; });
    for(int _ = 1; _ <= q; ++_) std::cout << _q[_].ans << " \n"[_ == q];
}

inline void solve() {
    // if(DEBUG) c = 15;

    std::cin >> n >> q;
    for(int i = 1; i <= n; ++i) std::cin >> a[i];
    for(int i = 1; i <= n; ++i) std::cin >> x[i];

    /*Sub A*/if(c == 1 || c == 2 || c == 4 || c == 5 || c == 6) brute1();
    /*Sub C*/else if(c == 15 || c == 16 || c == 17) sub_c();
    /*else.*/else brute1();
}

int main() {
    std::freopen("brave.in", "r", stdin);
    std::freopen("brave.out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int t; std::cin >> c >> t;
    while(t--) solve();

    return 0;
}
