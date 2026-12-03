#include <bits/stdc++.h>

using i64 = long long;

const int Mod = 1e9 + 7;

int power(int a, int b) {
    int r = 1;
    for (; b; b >>= 1, a = i64(a) * a % Mod) {
        if (b & 1) r = i64(r) * a % Mod;
    }
    return r;
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int c, T;
    std::cin >> c >> T;
    while (T--) {
        int n, p;
        std::cin >> n >> p;
        std::set<std::vector<int>> s;
        auto dfs = [&](auto &&dfs, std::vector<int> v) -> void {
            if (s.count(v)) {
                return;
            }
            s.insert(v);
            for (int i = 0; i < n; i++) {
                for (int j = 0; j <= i; j++) {
                    for (int k = i; k < n; k++) {
                        std::vector<int> t = v;
                        for (int l = j; l <= k; l++) {
                            t[l] = i;
                        }
                        dfs(dfs, t);
                    }
                }
            }
        };
        std::vector<int> a(n);
        for (int &i : a) {
            std::cin >> i, i--;
        }
        dfs(dfs, a);
        i64 ans = 0;
        for (auto &i : s) {
            i64 sum = 0;
            for (int j : i) {
                sum += j + 1;
            }
            ans = (ans + power(p, sum)) % Mod;
        }
        std::cout << ans << '\n';
    }

    std::array<int, 2> TEST = {1, 1};
    auto &[x, y] = TEST;
    return 0;
}