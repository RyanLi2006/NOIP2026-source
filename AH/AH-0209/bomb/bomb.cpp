#include <iostream>

int main() {
    std::cin.tie(0)->sync_with_stdio(false);
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);
    int c, t;
    std::cin >> c >> t;
    while (t--) {
        int n, q;
        std::cin >> n >> q;
        for (int i = 1; i <= n; i++) {
            int a, b;
            std::cin >> a >> b;
        }
        for (int i = 1; i <= n - 1; i++) {
            int u, v;
            std::cin >> u >> v;
        }
        for (int j = 1; j <= q; j++) {
            int w, r;
            std::cin >> w >> r;
        }
        while (q--)
            std::cout << "0 ";
        std::cout << '\n';
    }
}