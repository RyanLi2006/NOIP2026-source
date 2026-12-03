#include <iostream>
#include <math.h>
#include <map>
#include <vector>
#include <set>
#include <queue>
#include <algorithm>
#include <numeric>
#include <random>
#include <assert.h>
using i64 = long long;
#define IO(s) assert(freopen(s".in", "r", stdin)); assert(freopen(s".out", "w", stdout))
const int N = 2e5 + 10;
const i64 mod = 1e9 + 7;
i64 n, p;
i64 b[N];
std::vector<int> a;
std::set<std::vector<int>> vis, vis2;
i64 ans = 0;

i64 fsp(i64 a, i64 b) {
    i64 res = 1;
    while (b) {
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}

int dfs(std::vector<int> v) {
    if (vis.find(v) != vis.end()) return 0;
    vis.insert(v);
    i64 sum = 0;
    for (int i = 1; i <= n; ++i) sum += v[i];
    ans += fsp(p, sum);
    ans %= mod;
    int flg = 0;
    for (int l = 1; l <= n; ++l) {
        for (int r = l; r <= n; ++r) {
            for (int x = l; x <= r; ++x) {
                auto tmp = v;
                for (int i = l; i <= r; ++i) tmp[i] = x;
                flg |= dfs(tmp);
            }
        }
    }
    return flg;
}

void solve() {
    vis.clear();
    vis2.clear();
    ans = 0;
    std::cin >> n >> p;
    a.resize(n + 1);
    for (int i = 1; i <= n; ++i) {
        std::cin >> a[i];
    }
    dfs(a);
    std::cout << ans << '\n';
}

int main() {
    IO("bird");
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    int _ = 1;
    std::cin >> _;
    std::cin >> _;
    while (_--) solve();
    return 0;
}