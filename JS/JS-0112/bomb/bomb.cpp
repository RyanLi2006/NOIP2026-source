#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
using i128 = __int128;
constexpr ll N = 5000 + 5;
constexpr ll mod = 1e9 + 7;

// NOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOOO

namespace Odette {
    inline namespace Vodyanitsa {
#ifdef Odette_Vodyanitsa
        inline void debug() { cerr << '\n'; }
        template<class T, class... R> void debug(T x, R... r) { cerr << x << '\t'; debug(r...); }
#define seq(i, s, e, a) ([&]{ for (int i = (s); i <= (e); ++i) cerr << (a) << '\t'; cerr << '\n'; })()
#define dbg(x) x
#else
        template<class... R> void debug(R... r) {}
#define seq(i, s, e, a) ([&]{})()
#define dbg(x)
#endif
    }
    int n;
    void main() {
        cin >> n;
        cout << n << '\n';
    }
}

signed main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    ios::sync_with_stdio(false), cin.tie(nullptr), cout.tie(nullptr);
    int T; cin >> T >> T; for (int i = 1; i <= T; ++i)
    Odette::main();
    return 0;
}