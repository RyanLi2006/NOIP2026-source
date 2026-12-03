// 改一下我昨天看到的一个 Tweet。
// _米师傅，要兹师傅_，要丝师傅_，要洛师傅_，要法师傅_。
// 嘿嘿米提亚腿好细啊……
// 诶诶诶我在说什么呢……

// 幸好 T1 切起来挺快的。

// 可以保证每次被击败后都会走回起点。
// 就是假设我在 s，路线会是 s -> r_1 -> s -> l_1 -> s -> r2 -> ...
// 所有询问都能离线下来做。（有这个必要吗？）
// 我们考虑单次询问：一直维护最左点和最右点，每次二分出下一个点的坐标，距离为 x
// 如果剩余 t >= 2x 回到原点，t < x 中间停掉，x <= t <= 2x 全部拿完但也不在了

// 我们如何快速维护这个过程？
// 毫无疑问的只有图论和 DP 了。不过可能需要进一步转化。
// 先差分？不妨考虑将右侧的点的值减去前缀和。

// 哦哦哦哦哦哦哦哦哦哦哦哦哦哦哦哦哦哦哦！
// 考虑 y_i <= 1e9
// 你就考虑二分去跑，然后会发现跑的次数一定小于 \sqrt{1e9}！
// 因为 \sum_i^n \le 1e9 才有可能卡住不是吗?
// 卡一卡？
// $T q\sqrt{n}\log n$ 跑 5e5 可能吗？很坏。
// 相信能拿一些分。

// 不对不对，你要考虑你被卡的时候一定是 1, 2, 3, 5, ...
// 斐波那契数列？还加前缀和？数量根本不会多的好吧？！
// 大概 $T q \ln V \log n$ 随便跑吗？相信少爷机！

// 先上个 Toilet 先（

// 我求你了，我错了，真 LA 群里说的那样 2027.7 * 也没事，我求你了。
// 我求你了，我错了，真 LA 群里说的那样 2027.7 * 也没事，我求你了。
// 我求你了，我错了，真 LA 群里说的那样 2027.7 * 也没事，我求你了。

#include <bits/stdc++.h>
#define int long long
#define _ Ci_A_0(koNg)

using namespace std;

constexpr int N = 5e5 + 10, V = 1e12;
int C, T, n, q, a[N], b[N], sum[N], suf[N], mx1[N][21], mx2[N][21];

auto query1(int l, int r, int x) -> int {
	int ret = l;
	for (int j = 20; ~j; j --) {
		if (ret + (1 << j) > r) continue;
		if (mx1[ret][j] <= x) ret += 1 << j;
	}

	return ret;
}

auto query2(int l, int r, int x) -> int {
	int ret = r;
	for (int j = 20; ~j; j --) {
		if (ret - (1 << j) < l) continue;
		if (mx2[ret - (1 << j) + 1][j] <= x) ret -= 1 << j;
	}

	return ret;
}

auto main() -> signed {
	// freopen("brave.in", "r", stdin);
	// freopen("brave.out", "w", stdout);
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	for (cin >> C >> T; T; T --) {
		cin >> n >> q;
		for (int i = 1; i <= n; i ++) cin >> a[i];
		for (int i = 1; i <= n; i ++) cin >> b[i];

		a[0] = V, a[n + 1] = V;
		b[0] = -V; b[n + 1] = V;

		sum[0] = V;
		for (int i = 1; i <= n + 1; i ++)
			sum[i] = sum[i - 1] + a[i];
		suf[n + 1] = V;
		for (int i = n; ~i; i --)
			suf[i] = suf[i + 1] + a[i];
		for (int i = 1; i <= n + 1; i ++)
			mx1[i][0] = a[i] - sum[i - 1];
		for (int i = 0; i <= n; i ++)
			mx2[i][0] = a[i] - suf[i + 1];

		for (int j = 1; j < 21; j ++)
			for (int i = 0; i + (1 << j) - 1 <= n + 1; i ++)
				mx1[i][j] = max(mx1[i][j - 1], mx1[i + (1 << (j - 1))][j - 1]);

		for (int j = 1; j < 21; j ++)
			for (int i = 0; i + (1 << j) - 1 <= n + 1; i ++)
				mx2[i][j] = max(mx2[i][j - 1], mx2[i + (1 << (j - 1))][j - 1]);

		for (int atk, pos, t; q; q --) {
			cin >> atk >> pos >> t;
			int r = lower_bound(b + 1, b + n + 1, pos) - b,
				l = r - 1;

			while (t > 0) {
				// Extend R
				if (a[l] > atk && a[r] > atk) break;

				int nr = query1(r, n + 1, atk - sum[r - 1]);
				if (b[nr] - pos > t) {
					auto R = upper_bound(b + 1, b + n + 1, pos + t)
							 - b - 1;
					if (r <= R) atk += sum[R] - sum[r - 1];
					break;
				}

				atk += sum[nr - 1] - sum[r - 1];

				if (nr == n + 1) break;

				t -= (b[nr] - pos) * 2;
				if (t <= 0) break;

				// Extend L
				int nl = query2(0, l, atk - suf[l + 1]);
				if (pos - b[nl] > t) {
					auto L = lower_bound(b + 1, b + n + 1, pos - t) - b;
					if (L <= l) atk += sum[l] - sum[L - 1];
					break;
				}

				atk += sum[l] - sum[nl];

				if (nl == 0) break;
				t -= (pos - b[nl]) * 2;
				if (t <= 0) break;

				r = nr, l = nl;
			}

			cout << atk << ' ';
		}

		cout << '\n';
	}

	return 0;
}