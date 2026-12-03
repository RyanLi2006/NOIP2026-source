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

#define int long long
const int N = 1e5 + 20;
const int inf = 1e18;
int sid, a, b;
int lcm(int a, int b) {return a / gcd(a, b) * b;}

void _main() {
    cin >> a >> b;
    if (a == b) return cout << a << '\n', void();
    if (a > b) swap(a, b);
    int res = lcm(a, b);
    auto sol = [&](int p) -> int {
        int x = p - b;
        if (x < 0) return inf;
        return lcm(a+x, b+x);
    };
    auto high = [&](int h) -> void {
        res = min(res, sol((b+h-1) / h * h));
    };
    int d = b - a;
    for (int i = 1; i * i <= d; i++) {
        if (d % i) continue;
        res = min(res, sol(i));
        res = min(res, sol(d / i));
        high(i), high(d / i);
    }
    cout << res << '\n';
} signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    FILE("chord");

    int t = 1; for (cin >> sid >> t; t--; ) _main();
    return 0;
}

/*
0 1
1000000000 1
*/

// g++ chord.cpp -o chord -std=c++14 -O2 -static
// g++ chord.cpp -o chord -std=c++14 -O2 -DLOCAL -fsanitize=address,undefined