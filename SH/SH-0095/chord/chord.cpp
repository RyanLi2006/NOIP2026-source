#include <bits/extc++.h>

namespace chord {

std::ifstream fin("chord.in");
std::ofstream fout("chord.out");

using i32 = int32_t;
using u32 = uint32_t;
using u64 = uint64_t;

template<class T>
using pair = std::pair<T, T>;

template<class T>
bool chmin(T &lhs, const T &rhs) { return rhs < lhs && (lhs = rhs, true); }

u32 c, t, a, b, d;
u64 ans;
std::vector<pair<u32>> fac;

void dfs(u32 i, u32 gcd) {
    if (i == fac.size()) {
        i32 x = -(i32)a % (i32)gcd;
        return x += (x < 0) * gcd, void(chmin(ans, u64(a + x) / gcd * (b + x)));
    }
    for (auto [p, cnt] = fac[i]; ~cnt--; dfs(i + 1, gcd), gcd *= p);
}

void solve() {
    for (fin >> c >> t; t--; dfs(0, 1), fout << ans << '\n', fac.clear()) {
        if (fin >> a >> b, a > b) std::swap(a, b);
        if (!(d = b - a)) {
            ans = a;
            continue;
        }
        for (u32 i = 2, cnt; i * i <= d; ++i) {
            for (cnt = 0; !(d % i); ++cnt, d /= i);
            if (cnt) fac.emplace_back(i, cnt);
        }
        if (ans = -1, d > 1) fac.emplace_back(d, 1);
    }
}

} // namespace chord

int main() { chord::solve(); }