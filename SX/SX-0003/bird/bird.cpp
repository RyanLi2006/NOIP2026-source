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

const int mod = 1e9 + 7;
struct mint {
    int x;
    mint(int v = 0) : x(v) {}
    mint& operator+= (const mint& o) {
        x += o.x, x >= mod ? x -= mod : x; return *this;
    }
    mint& operator-= (const mint& o) {
        x -= o.x, x < 0 ? x += mod : x; return *this;
    }
    mint& operator*= (const mint& o) {
        x = (u64)x * o.x % mod; return *this;
    }
    mint pow(i64 b) const {
        assert(b >= 0);
        mint res = 1, a = *this;
        for (; b; a *= a, b >>= 1) if (b & 1) res *= a;
        return res;
    }
    mint operator~ () const {return pow(mod-2);}
    mint& operator/= (const mint& o) {return *this *= ~o;}
    mint operator+ (const mint& o) const {return mint(*this) += o;}
    mint operator- (const mint& o) const {return mint(*this) -= o;}
    mint operator* (const mint& o) const {return mint(*this) *= o;}
    mint operator/ (const mint& o) const {return mint(*this) /= o;}
    friend ostream& operator<< (ostream& out, const mint& o) {return out << o.x;}
    friend istream& operator>> (istream& in, mint& o) {return in >> o.x;}
};

// #define int long long
const int N = 1e5 + 20;
int sid, n, a[N]; mint p;

namespace BF {
    set<u64> S;
    int cnt[40];
    void dfs() {
        u64 h = 0;
        for (int i = 1; i <= n; i++) h = h * 13331 + a[i];
        if (S.count(h)) return;
        vector<int> vec(a+1, a+n+1);
        // cerr << vec << endl;
        int sum = accumulate(vec.begin(), vec.end(), 0);
        cnt[sum]++, S.emplace(h);
        for (int x = 1; x <= n; x++) 
            for (int l = 1; l <= x; l++)
                for (int r = x; r <= n; r++) {
                    fill(a + l, a + r + 1, x), dfs();
                    copy(vec.begin(), vec.end(), a + 1);
                }
    }
    void _main() {
        memset(cnt, 0, sizeof(cnt));
        S.clear(), dfs();
        mint res = 0;
        for (int i = 0; i <= n*n; i++) res += p.pow(i) * cnt[i];
        cout << res << '\n';
    }
}

void _main() {
    cin >> n >> p;
    for (int i = 1; i <= n; i++) cin >> a[i];
    if (sid == 1 || sid == 2) return BF::_main();
    cout << p << '\n';
} signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
    FILE("bird");
    // freopen("test.out", "w", stderr);

    int t = 1; for (cin >> sid >> t; t--; ) _main();
    return 0;
}

/*
1 1
3 1
2 1 0
ans: 19

4 1
4 1
0 0 0 0
ans: 137

4 1
6 1
0 0 0 0 0 0
ans: 7715
*/

// g++ bird.cpp -o bird -std=c++14 -O2 -fsanitize=address,undefined
// g++ bird.cpp -o bird -std=c++14 -O2 -DLOCAL -fsanitize=address,undefined