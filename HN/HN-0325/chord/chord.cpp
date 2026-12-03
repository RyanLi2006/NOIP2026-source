#include <bits/stdc++.h>
#include <bits/extc++.h>
#define ref auto &
#define nocpy const auto &
#define rep(i, a, b) for (int i = (int) (a); i <= (int) (b); i++)
#define repl(i, a, b) for (int i = (int) (a); i < (int) (b); i++)
#define repe(i, c) for (nocpy i : c)
#define per(i, a, b) for (int i = (int) (a); i >= (int) (b); i++)
#define endl '\n'
#define chkmin(a, b) (a) = min((a), (b))
#define fileio(s) do { \
    freopen(s ".in", "r", stdin); \
    freopen(s ".out", "w", stdout); \
    freopen(s ".err", "w", stderr); \
} while (0)

using namespace std;
using namespace __gnu_pbds;
using i64 = long long;

inline i64 ceil_div(i64 a, i64 b) { return (a + b - 1) / b; }

struct {
    mt19937 rng { 42 };
    i64 randint(i64 l, i64 r) { return uniform_int_distribution<i64>(l, r)(rng); }
} rnd;

i64 a, b; 

void input() {
    cin >> a >> b;
    if (a > b) swap(a, b);
}

void gen() {
    a = rnd.randint(1, 1e3);
    b = rnd.randint(1, 1e3);
    if (a > b) swap(a, b);
}

inline i64 gcd(i64 x, i64 y) { return y ? gcd(y, x % y) : x; }
inline i64 lcm(i64 x, i64 y) { return x * y / gcd(x, y); }


i64 work() {

    // gcd(a + x, b + x) = gcd(a + x, a + d + x) = gcd(a + x, d)
    // While lcm(a + x, b + x) = (a + x) (b + x) / gcd(a + x, b + x)
    //  and the denominator only changes on d's factor,
    //  it's possible for us to enumerate it
    // In order to minimize the product, we'll let x be the minimum for every factor.
    // Complexity: O(Tsqrt(n)).
    input();
    i64 d = b - a;
    if (d == 0) return a;
    
    vector<i64> factors;
    for (int i = 1; i * i <= d; i++) if (d % i == 0) 
        factors.push_back(i), factors.push_back(d / i);
    
    i64 ret = LLONG_MAX;

    repe(f, factors) {
        i64 closest = ceil_div(a, f) * f;
        i64 x = closest - a;
        assert((a + x) * (b + x) % f == 0);
        chkmin(ret, (a + x) * (b + x) / f);
    }

    return ret;
}

int main() {
    fileio("chord");
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c, t; cin >> c >> t;
    while (t--) cout << work() << endl;
    return 0;
}

// Ohh 20 min T1, I'm saved
// Finished coding at 09:12
// (Chocolate was delicious)