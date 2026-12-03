#include <bits/extc++.h>

namespace brave {

std::ifstream fin("brave.in");
std::ofstream fout("brave.out");

using i32 = int32_t;
using i64 = int64_t;
using u32 = uint32_t;
using u64 = uint64_t;

u32 c, t, n, q;
i32 y;
u64 b, r;
std::vector<u32> a[2];
std::vector<i32> x[2];
std::vector<u64> sum[2];
std::vector<std::vector<i64>> atk[2];

void solve() {
    for (fin >> c >> t; t--; fout << '\n', atk[0].clear(), atk[1].clear()) {
        fin >> n >> q, a[0].resize(n), x[0].resize(n);
        for (u32 &ai : a[0]) fin >> ai;
        for (i32 &xi : x[0]) fin >> xi;
        a[1] = a[0], std::reverse(a[1].begin(), a[1].end()), x[1] = x[0], std::reverse(x[1].begin(), x[1].end());
        for (u32 i; bool dir : {0, 1}) 
            for (atk[dir].push_back(a[dir]), sum[dir].resize(n + 1), std::partial_sum(a[dir].begin(), a[dir].end(), sum[dir].begin() + 1), i = -1; 2 << ++i <= n;) {
                atk[dir].emplace_back(n - (2 << i) + 1);
                for (u32 j = -1; ++j + (2 << i) <= n; atk[dir][i + 1][j] = std::max<i64>(atk[dir][i][j], atk[dir][i][j + (1 << i)] - sum[dir][j + (1 << i)] + sum[dir][j]));
            }
        for (; q--; fout << b << ' ') {
            fin >> b >> y >> r;
            bool pru = true;
            for (u32 i = std::lower_bound(x[0].begin(), x[0].end(), y) - x[0].begin(), bnd[] = {y, y}, bid[] = {i, n - i}, dir = 0; bid[dir] != n; dir ^= 1) {
                bool upd = false;
                for (u32 j = atk[dir].size(), dis; j--;)
                    if (bid[dir] + (1 << j) <= n && b >= atk[dir][j][bid[dir]] && r >= (dis = std::abs(x[dir][bid[dir] + (1 << j) - 1] - y))) b += sum[dir][bid[dir] + (1 << j)] - sum[dir][bid[dir]], r -= dis, bid[dir] += 1 << j, y = x[dir][bid[dir] - 1], upd = true;
                if (u32 dis; bid[dir] == n || !pru && !upd || r < (dis = std::abs(x[dir][bid[dir]] - y))) break;
                else r -= dis, y = x[dir][bid[dir]];
                pru = upd;
            }
        }
    }
}

} // namespace brave

int main() { brave::solve(); }