#include <bits/stdc++.h>
#include <bits/extc++.h>
#define ref auto &
#define nocpy const auto &
#define rep(i, a, b) for (int i = (int) (a); i <= (int) (b); i++)
#define repl(i, a, b) for (int i = (int) (a); i < (int) (b); i++)
#define repe(i, c) for (nocpy i : c)
#define per(i, a, b) for (int i = (int) (a); i >= (int) (b); i--)
#define endl '\n'
#define chkmin(a, b) (a) = min((a), (b))
#define chkmax(a, b) (a) = max((a), (b))
#define fileio(s) do { \
    freopen(s ".in", "r", stdin); \
    freopen(s ".out", "w", stdout); \
    freopen(s ".err", "w", stderr); \
} while (0)

using namespace std;
using namespace __gnu_pbds;
using i64 = long long;

constexpr int MAXN = 5050;

constexpr int MOD = 1e9 + 7;

struct ModInt {
    int v;
    ModInt(i64 x = 0) : v(x % MOD) { if (v < 0) v += MOD; }
    ModInt operator+(const ModInt &rhs) const { return ModInt(v + rhs.v); }
    ModInt operator*(const ModInt &rhs) const { return ModInt(1ll * v * rhs.v); }
    ModInt& operator+=(const ModInt &rhs) { return *this = *this + rhs; }
    ModInt& operator*=(const ModInt &rhs) { return *this = *this * rhs; }
};


int n, p;
int c, t;
int a[MAXN];
ModInt powp[MAXN * MAXN];

namespace Brute {

using Table = array<int, 7>;
set<Table> res;

void dfs(Table st) {
    if (res.find(st) == res.end()) res.insert(st);
    else return;
    rep(x, 1, n) rep(l, 1, x) rep(r, x, n) {
        Table nxt = st;
        rep(j, l, r) nxt[j] = x;
        dfs(nxt);
    }
}

ModInt solve() {
    res.clear();
    Table init = { 0, 0, 0, 0, 0, 0, 0 };
    rep(i, 1, n) init[i] = a[i];
    dfs(init);
    ModInt ret = 0;
    repe(it, res) {
        int sum = 0; rep(i, 1, n)
        sum += it[i]; ret += powp[sum];
    }
    return ret;
}

}

void input() {
    cin >> n >> p;
    rep(i, 1, n) cin >> a[i];
    powp[0] = 1;
    rep(i, 1, n * n) powp[i] = powp[i - 1] * p;
}

ModInt solve() {
    if (n <= 6) return Brute::solve();
    else return -1;
}

void work() {
    input();
    cout << solve().v << endl;
}

int main() {
    fileio("bird");
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> c >> t;
    while (t--) work();
    return 0;
}
// I DON'T NOW HOW TO COUNT!!!
// E[pts] = 8...