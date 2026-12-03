#include <bits/stdc++.h>

#define FI
#define FO

int main() {
#define int long long
    constexpr int mod = 1e9 + 7;
#ifdef FI
    std::ifstream fin("bird.in");
#else
#define fin std::cin
#endif
#ifdef FO
    std::ofstream fout("bird.out");
#else
#define fout std::cout
#endif
    int c, t;
    fin >> c >> t;
    while (t--) {
        int n, p;
        fin >> n >> p;
        std::vector<int> a(n + 1);
        for (int i = 1; i <= n; ++i) {
            fin >> a.at(i);
        }
        if (c <= 1) {
            auto c = a;
            auto qpow = [&](int x, int y) {
                int res = 1;
                while (y) {
                    if (y & 1) {
                        res *= x;
                        res %= mod;
                    }
                    x *= x;
                    x %= mod;
                    y >>= 1;
                }
                return res;
            };
            int ans = 0;
            std::set<int> SS;
            std::vector<int> pp(n + 1);
            for (int i = 1; i <= n; ++i) {
                pp.at(i) = i;
            }
            do {
                std::function<void(int)> dfs = [&](int idx) {
                    if (idx == n + 1) {
                        int S = 0;
                        int base = 1;
                        int code = 0;
                        for (int i = n; i >= 1; --i) {
                            code += a.at(i) * base;
                            base *= 10;
                        }
                        if (SS.count(code)) {
                            return;
                        }
                        for (int i = 1; i <= n; ++i) {
                            S += a.at(i);
                        }
                        // for (int i = 1; i <= n; ++i) {
                        //     fout << a.at(i) << " ";
                        // }
                        // fout << "\n" << code << "\n";
                        SS.insert(code);
                        ans += qpow(p, S);
                        ans %= mod;
                        return;
                    }
                    dfs(idx + 1);
                    for (int l = 1; l <= pp.at(idx); ++l) {
                        for (int r = pp.at(idx); r <= n; ++r) {
                            // if (c.at(r) != a.at(r)) {
                            //     break;
                            // }
                            auto b = a;
                            for (int k = l; k <= r; ++k) {
                                a.at(k) = pp.at(idx);
                            }
                            dfs(idx + 1);
                            a = std::move(b);
                        }
                    }
                };
                dfs(1);
            } while (std::next_permutation(pp.begin() + 1, pp.end()));
            // for (auto &&item: SS) {
            //     fout << item << "\n";
            // }
            fout << ans << "\n";
            continue;
        }
    }
    return 0;
}
