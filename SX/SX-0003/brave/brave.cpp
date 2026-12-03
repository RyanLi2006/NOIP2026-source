#include <bits/stdc++.h>
using namespace std;
#define fi first
#define se second
#define pb emplace_back
#define gcd __gcd
#define popcount __builtin_popcountll
template <class T> T lg(T x) {return x ? __lg(x) : 0;}
template <class T> T ctz(T x) {return x ? __builtin_ctzll(x) : 0;}
template <class T> T lowbit(T x) {return x & -x;}

template <class T1, class T2> ostream& operator<< (ostream& out, const pair<T1, T2>& p) {
    return out << '(' << p.fi << ", " << p.se << ')';
}
template <class T1, class T2> istream& operator>> (istream& in, pair<T1, T2>& p) {
    return in >> p.fi >> p.se;
}
template <class T> ostream& operator<< (ostream& out, const vector<T>& v) {
    int n = v.size(); out << '[';
    for (auto& x : v) out << x << (--n?", ":"");
    return out << ']';
}

using u32 = unsigned int;
using i64 = long long;
using u64 = unsigned long long;
using i128 = __int128;
using u128 = unsigned __int128;

#undef assert
#ifdef LOCAL
void _o(auto&&... x) {bool f=1; ((cerr<<(f?"":", ")<<x, f=0), ...);}
#define FLOCAL(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define FILE(x) void()
#define debug(x) (cerr<<"On Line "<<__LINE__<<": "<<#x<<" = "<<(x)<<endl)
#define mdebug(...) (cerr<<"On Line "<<__LINE__<<": {"<<#__VA_ARGS__<<"} = [",_o(__VA_ARGS__),cerr<<"]\n")
#define assert(x) ((x)?void():(cerr<<"Assertion Failed on Line "<<__LINE__<<endl,exit(0)))
#else
#define FILE(x) freopen(x".in", "r", stdin), freopen(x".out", "w", stdout)
#define FLOCAL(x) void()
#define debug(x) void()
#define mdebug(...) void()
#define assert(x) void()
#endif

template <class T>
void read(T& x) {
    x = 0; T f = 1;
    #define gc getchar_unlocked
    char ch = gc();
    while (!isdigit(ch)) {
        if (ch == '-') f = -f;
        ch = gc();
    }
    while (isdigit(ch)) x = x * 10 + ch - '0', ch = gc();
    x *= f;
}

// #define int long long
const int N = 5e5 + 20;
const i64 inf = 1e18;
int sid, n, q;
i64 a[N], x[N], s[N];

struct ST {
    i64 st[20][N];
    void set(int i, i64 x) {st[0][i] = x;}
    void build() {
        for (int i = 1; (1<<i) <= n; i++)
            for (int j = 1; j + (1<<i) - 1 <= n; j++)
                st[i][j] = max(st[i-1][j], st[i-1][j + (1<<(i-1))]);
    }
    i64 ask(int l, int r) const {
        int k = lg(r - l + 1);
        return max(st[k][l], st[k][r - (1<<k) + 1]);
    }
} B, C;

i64 solve(i64 b, i64 k, int l, int r, int d) {
    // mdebug(b, k, l, r, d);
    if (k < 0) return b;
    if (b < a[l] && b < a[r]) return b;
    if (d == -1 && l <= 0) return b;
    int pos = d == +1 ? r : l;
    if (b < a[pos]) {
        if (d == +1) return solve(b, k - (x[r] - x[l]), l, r, -1);
        return solve(b, k - (x[r] - x[l]), l, r, +1);
    }
    if (d == +1 && r == n) return b + a[r];
    if (d == -1 && l == 1) return b + a[l];
    if (d == +1) {
        int lo = r, hi = n, to = r;
        while (lo <= hi) {
            // mdebug(lo, hi);
            int mid = (lo + hi) >> 1;
            if (x[mid] - x[r] <= k) to = mid, lo = mid+1;
            else hi = mid-1;
        }
        lo = r, hi = to; int p = -1;
        while (lo <= hi) {
            // mdebug(lo, hi);
            int mid = (lo + hi) >> 1;
            if (B.ask(r, mid) > b - s[r-1]) p = mid, hi = mid-1;
            else lo = mid+1;
        }
        if (p == -1) return b + s[to] - s[r-1];
        if (p == n) return b + s[n] - s[r-1];
        return solve(b + s[p] - s[r-1], k - (x[p+1] - x[r]) - (x[p+1] - x[l]), l, p+1, -1);
    } else {
        int lo = 1, hi = l, to = l;
        while (lo <= hi) {
            // mdebug(lo, hi);
            int mid = (lo + hi) >> 1;
            if (x[l] - x[mid] <= k) to = mid, hi = mid-1;
            else lo = mid+1;
        }
        lo = to, hi = l; int p = -1;
        while (lo <= hi) {
            // mdebug(lo, hi);
            int mid = (lo + hi) >> 1;
            if (C.ask(mid, l) > b + s[l]) p = mid, lo = mid+1;
            else hi = mid-1;
        }
        if (p == -1) return b + s[l] - s[to-1];
        if (p == 1) return b + s[l];
        return solve(b + s[l] - s[p-1], k - (x[l] - x[p-1]) - (x[r] - x[p-1]), p-1, r, +1);
    }
}

void _main() {
    read(n), read(q); x[0] = -inf;
    for (int i = 1; i <= n; i++) 
        read(a[i]), s[i] = s[i-1] + a[i];
    for (int i = 1; i <= n; i++) B.set(i, a[i+1] - s[i]), C.set(i, a[i-1] + s[i-1]);
    B.build(), C.build();
    for (int i = 1; i <= n; i++) read(x[i]);
    for (i64 b, x0, k; q--; ) {
        read(b), read(x0), read(k);
        int r = upper_bound(x+1, x+n+1, x0) - x;
        if (r > n) {
            cout << b << ' '; continue;
        }
        k -= x[r] - x0;
        if (k < 0) {
            cout << b << ' '; continue;
        }
        cout << solve(b, k, r-1, r, +1) << ' ';
    }
    cout << '\n';
} signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    FILE("brave");
    // FLOCAL("brave10");

    int t = 1; for (read(sid), read(t); t--; ) _main();
    return 0;
}

// g++ brave.cpp -o brave -std=c++14 -O2 -static -DLOCAL
// g++ brave.cpp -o brave -std=c++14 -O2 -fsanitize=address,undefined
// g++ brave.cpp -o brave -std=c++14 -O2 -DLOCAL -fsanitize=address,undefined

/*
0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2
ans: 29 29 29 29 28 28
*/