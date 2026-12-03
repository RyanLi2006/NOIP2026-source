#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3 + 5, MOD = 1e9 + 7;
constexpr int qpow(int a, int b) {
	int res = 1;
	for (; b; (a *= a) %= MOD, b >>= 1) if (b & 1) (res *= a) %= MOD;
	return res;
}
constexpr int Inv(int x) {return qpow(x, MOD - 2); }
int n, p;
int a[N];
int pw[N * N];
namespace Solve1 {
	bool judge() {
		return n <= 6;
	}
	void solve() {
		set <vector <int>> vis;
		vector <int> now(n + 1);
		for (int i = 1; i <= n; i ++) now[i] = a[i];
		auto dfs = [&](auto&& dfs, vector <int> now) -> void {
			if (vis.count(now)) return;
			vis.insert(now);
			for (int x = 1; x <= n; x ++) 
				for (int l = 1; l <= x; l ++)
					for (int r = x; r <= n; r ++) {
						vector <int> nxt = now;
						for (int i = l; i <= r; i ++) nxt[i] = x;
						dfs(dfs, nxt);
					}
		};
		dfs(dfs, now);
		int ans = 0;
		for (const auto& v : vis)
			(ans += pw[accumulate(v.begin(), v.end(), 0)]) %= MOD;
		cout << ans << "\n";
	}
}
namespace SolveA {
	bool judge() {
		for (int i = 1; i <= n; i ++) if (a[i] != i) return false;
		return true;
	}
	const int N = 17;
	int f[N][1 << N];
	void solve() {
		f[1][1] = p;
		for (int i = 1; i < n; i ++) {
			for (int S = 0; S < (1 << i); S ++) {
				for (int T = S; ; T = (T - 1) & S) {
					for (int bn = i + 1; bn >= 1; bn --) {
						if ((T >> (bn - 1)) & 1) break;
						(f[i + 1][T | (bn == i + 1 ? (1 << i) : 0)] += f[i][S] * pw[__builtin_popcount(T) + bn] % MOD) %= MOD;
					}
					if (!T) break;
				}
			}
		}
		int res = 0;
		for (int S = 0; S < (1 << n); S ++) (res += f[n][S]) %= MOD;
		cout << res << "\n";
	}
}
namespace SolveB {
	bool judge() {
		for (int i = 1; i <= n; i ++) if (a[i]) return false;
		return true;
	}
	const int N = 17;
	int f[N][1 << N];
	int sum[N];
	int g[N];
	void solve() {
		f[1][1] = p;
		for (int i = 1; i < n; i ++) {
			for (int S = 0; S < (1 << i); S ++) {
				for (int T = S; ; T = (T - 1) & S) {
					for (int bn = i + 1; bn >= 1; bn --) {
						if ((T >> (bn - 1)) & 1) break;
						(f[i + 1][T | (bn == i + 1 ? (1 << i) : 0)] += f[i][S] * pw[__builtin_popcount(T) + bn] % MOD) %= MOD;
					}
					if (!T) break;
				}
			}
		}
		for (int i = 1; i <= n; i ++) {
			for (int S = 0; S < (1 << i); S ++) (sum[i] += f[i][S]) %= MOD;
		}
		sum[0] = 1;
		g[0] = 1;
		for (int i = 1; i <= n + 1; i ++) {
			for (int j = 0; j < i; j ++)
				(g[i] += g[j] * sum[i - j - 1] % MOD * pw[(i - j - 1) * j] % MOD) %= MOD;
		}
		cout << g[n + 1] << "\n";
	}
}
signed main() {
#ifndef DEBUG
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
#endif
//	freopen("bird\\bird2.in", "r", stdin);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int c, T;
	for (cin >> c >> T; T --; ) {
		cin >> n >> p;
		for (int i = 1; i <= n; i ++) cin >> a[i];
		pw[0] = 1;
		for (int i = 1; i < N * N; i ++) pw[i] = pw[i - 1] * p % MOD;
		if (Solve1::judge()) {
			Solve1::solve();
			continue;
		}
		if (SolveA::judge()) {
			SolveA::solve();
			continue;
		}
		if (SolveB::judge()) {
			SolveB::solve();
			continue;
		}
	}
}
/*
A 性质中长度为 n 的答案到底怎么算？
不存在 i < j
b_i >= j && b_j <= i
考虑递推
如果要从 n - 1 转移到 n
不妨考虑将原先等于 n - 1 的部分元素 + 1
那么这些元素产生的限制即 b_n 要大于其中下标最大者
那就状压当前等于最大值的位置
寻找更好的解法


*/
