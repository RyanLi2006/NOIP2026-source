#include <bits/extc++.h>

namespace bird {

std::ifstream fin("bird.in");
std::ofstream fout("bird.out");

using u32 = uint32_t;

template<class T>
using isit = istream_iterator<T>;

constexpr u32 MOD = 1e9 + 7;

u32& iadd32(u32 &lhs, u32 rhs) { return lhs += rhs, lhs -= (lhs >= MOD ? MOD : 0); }

constexpr u32 tb2[][2] = {
    {0, 0},
    {0, 2},
    {1, 0},
    {1, 1},
    {1, 2},
    {2, 2},
};

constexpr u32 tb3[][3] = {
    {0, 0, 0},
    {0, 0, 3},
    {0, 3, 3},
    {3, 3, 3},
    {0, 2, 0},
    {2, 2, 0},
    {0, 2, 2},
    {2, 2, 2},
    {0, 2, 3},
    {2, 2, 3},
    {2, 3, 3},
    {3, 2, 2},
    {3, 2, 3},
    {1, 0, 0},
    {1, 1, 0},
    {1, 1, 1},
    {1, 0, 3},
    {1, 1, 3},
    {1, 3, 3},
    {1, 2, 0},
    {1, 2, 2},
    {1, 1, 2},
    {2, 2, 1},
    {1, 2, 1},
    {1, 2, 3},
};

u32 c, t, n, p, ans;
std::vector<u32> a;

void solve() {
    for (fin >> c >> t; t--; fout << ans << '\n') {
        fin >> n >> p, a.resize(n + 1), copy_n(isit(fin), n, a.begin() + 1);
        u32 pow = {1, p, (ulong)p * p % MOD, (ulong)p * p % MOD * p % MOD};
        if (n == 1) {
            iadd32(ans = p[1], !a[1]);
            
        }
    }
}

} // namespace bird

int main() { bird::solve(); }