#include <iostream>
#include <vector>
#include <unordered_map>
#include <limits>

int main() {
    std::cin.tie(0)->sync_with_stdio(false);
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    long c, t;
    std::cin >> c >> t;
    while (t--) {
        long n, q;
        std::cin >> n >> q;
        std::vector<long> a(n + 1), x(n + 1);
        long min_a = std::numeric_limits<long>::max();
        for (long i = 1; i <= n; i++) {
            std::cin >> a[i];
            min_a = std::min(min_a, a[i]);
        }
        for (long i = 1; i <= n; i++)
            std::cin >> x[i];
        while (q--) {
            long b, y, r;
            std::cin >> b >> y >> r; // 攻击力 b, 位置 y, 时间 r
            if (b < min_a) {
                std::cout << b << ' ';
                continue;
            }
            long face = 1; // 朝向
            std::unordered_map<long, long> monsters; // <位置 x, 攻击力 a>
            monsters.reserve(n);
            for (long i = 1; i <= n; i++)
                monsters.insert({x[i], a[i]});
            while (r--) {
                y += face;
                // 到达未被击败的魔物所在位置
                if (monsters.count(y)) {
                    // 勇者获胜
                    if (b >= monsters[y]) {
                        b += monsters[y];
                        monsters.erase(y);
                    }
                    // 勇者失败
                    else
                        face = -1;
                }
            }
            std::cout << b << ' ';
        }
        std::cout << '\n';
    }
}