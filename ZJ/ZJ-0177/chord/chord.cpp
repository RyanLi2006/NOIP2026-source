// Luogu UID: 1762673(nekob0y).
// 好慌啊www

// 六国破灭，非兵不利，战不善，弊在赂秦。赂秦而力亏，破灭之道也。
// 或曰：“六国互丧，皆赂秦耶？”
// 曰：“不赂者以赂者丧，盖失强援，不能独完。”
// 故曰：“弊在赂秦也。”

// 一晚上没去 Luogu Academic 上发癫好难受啊。

#include <bits/stdc++.h>
#define int long long

using namespace std; 

int C, T, n, m;

auto lcm(int x, int y) -> int {
	return x * y / __gcd(x, y);
}

auto main() -> signed {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	for (cin >> C >> T; T; T --) {
		cin >> n >> m;
		if (n > m) swap(n, m);

		const int cha = m - n;
		int ans = lcm(n, m);
		for (int i = 1; i <= cha / i; i ++) {
			if (cha % i) continue;

			{ // Consider i.
				const int now = i;
				const int rem = (now - n % now) % now;

				ans = min(ans, lcm(n + rem, m + rem));
			}

			{ // Consider cha / i.
				const int now = cha / i;
				const int rem = (now - n % now) % now;

				ans = min(ans, lcm(n + rem, m + rem));
			}
		}

		cout << ans << '\n';
	}

	return 0; 
}