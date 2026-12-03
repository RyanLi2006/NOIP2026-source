// 100+100+4+0pts 可以吗？

// 这何尝不是一种 migrate 呢？

// 多 RP 吧，随意了。

#include <bits/stdc++.h>
#define int long long

using namespace std;

constexpr int N = 4, P = 1e9 + 7;
unordered_set<int> st;
int C, T, n, p, a[N];

int qPow(int a, int b) {
	int ret = 1 % P;
	for (; b; b >>= 1, (a *= a) %= P)
		if (b & 1) (ret *= a) %= P;
	return ret;
}

struct arr {
	int a[N] = {0, 0, 0, 0};

	int hash() {
		return a[2] * N * N + a[2] * N * N +
			a[1] * N + a[1] + a[3];
	}

	int sum() {
		int ans = 0;
		for (int i = 1; i <= n; i ++)
			ans += a[i];
		return ans;
	}
};

auto main() -> signed {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	for (cin >> C >> T; T; T --) {
		cin >> n >> p;
		st.clear();

		arr init;
		for (int i = 1; i <= n; i ++)
			cin >> init.a[i];

		int ans = 0;
		queue<arr> q; q.push(init);
		while (!q.empty()) {
			auto u = q.front(); q.pop();
			if (st.count(u.hash())) continue;
			st.insert(u.hash());

			(ans += qPow(p, u.sum())) %= P;

			for (int i = 1; i <= n; i ++)
				for (int l = 1; l <= i; l ++)
					for (int r = i; r <= n; r ++) {
						auto nxt = u;

						for (int j = l; j <= r; j ++)
							nxt.a[j] = i;

						q.push(nxt);
					}
		}

		cout << ans << '\n';
	}

	return 0;
}