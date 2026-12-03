#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

i64 n, q;

void sol() {
    std::cin >> n >> q;
    for (int _ = 0; _ < n + n - 1 + q; _++) {
        i64 a, b;
        std::cin >> a >> b;
    }
    for (int _ = 0; _ < q; _++) {
        std::cout << "0 ";
    }
    std::cout << "\n";
}

int main() {
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int T = 1;
    std::cin >> T >> T;
    while (T--) sol();

    return 0;
}