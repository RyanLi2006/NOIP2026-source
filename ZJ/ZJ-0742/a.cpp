#include <bits/stdc++.h>

using u32 = unsigned;
using i64 = long long;
using u64 = unsigned long long;

using i128 = __int128;
using u128 = unsigned __int128;

u64 ans = 1;

void sol() {
	std::mt19937_64 rng(time(0));
	for (int i = 1; i <= 1e8; i++) {
		ans = ans * rng() % 1000000000000000003LL;
	}
	std::cout << ans << "\n";
}

int main() {
    // freopen(".in", "r", stdin);
    // freopen(".out", "w", stdout);

    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    std::cout.tie(nullptr);

    int T = 1;
    // std::cin >> T;
    while (T--) sol();

    return 0;
}