#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

constexpr int mod = 1e9 + 7;

int n;
i64 p;
std::set<std::vector<int> > st;
std::map<std::vector<int>, std::set<std::vector<int>>> mp;

void dfs(std::vector<int> a) {
    st.insert(a);
    for (int l = 0; l < n; l++) {
        for (int r = l; r < n; r++) {
            for (int x = l; x <= r; x++) {
                std::vector<int> b(a);
                for (int i = l; i <= r; i++) {
                    b[i] = x + 1;
                }
                if (!st.count(b)) dfs(b);
            }
        }
    }
}

void sol(int C) {
    if (n <= 6) {
        st.clear();
        std::cin >> n >> p;
        std::vector<int> a(n);
        for (int i = 0; i < n; i++) {
            std::cin >> a[i];
        }
        if (mp.count(a)) {
            st = mp[a];
        } else {
            dfs(a);
            mp[a] = st;
        }
        auto power = [](i64 a, i64 b) -> i64 {
            i64 res = 1;
            while (b) {
                if (b & 1) res = res * a % mod;
                a = a * a % mod;
                b >>= 1;
            }
            return res;
        };
        i64 ans = 0;
        for (auto i : st) {
            i64 sum = 0;
            // std::cout << "! ";
            for (auto j : i) {
                sum += j;
                // std::cout << j << " ";
            }
            // std::cout << "\n";
            ans = (ans + power(p, sum)) % mod;
        }
        std::cout << ans << "\n";
    }
}

int main() {
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int C, T = 1;
    std::cin >> C >> T;
    while (T--) sol(C);

    return 0;
}