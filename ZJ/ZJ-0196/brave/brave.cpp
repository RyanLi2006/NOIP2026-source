#include <bits/stdc++.h>

using namespace std;

typedef double db;
typedef long long ll;
typedef long double ldb;
typedef unsigned long long ull;

const ll N = 5e5 + 5;
const bool DEBUG = false;
const ll inf = numeric_limits<ll>::max() / 100;

/*
考虑暴力

记忆化搜索，命中率比较低。

剪枝：如果面向的方向没有魔物，那么挑战可以直接结束。
剪枝：如果攻击力已经大于场上任意一个魔物，直接跳出。

*/

// Vars
ll n, q, sum_x, max_x;
ll a[N], x[N], killed[N];

unordered_map<ll, unordered_map<ll, unordered_map<ll, ll>>> mem[2];

void reset() {
	sum_x = max_x = 0;
	for (ll i = 1; i <= n; i++) {
		a[i] = x[i] = 0;
		killed[i] = -inf;
	}
	mem[0].clear();
	mem[1].clear();
}

ll go(ll pos, ll attack, ll left_time, bool towards) {
	if (DEBUG) cout << "go(" << pos << ", " << attack << ", " << left_time << ", " << towards << ")" << "\n";

	// if (mem[towards][pos][attack][left_time]) {
	// 	return mem[towards][pos][attack][left_time];
	// }

	if (attack >= max_x) {
		// return mem[towards][pos][attack][left_time] = sum_x;
		return max_x;
	}

	// 死局
	ll next_right_one = pos + 1;
	while (killed[next_right_one] == q)
		next_right_one++;
	ll next_left_one = pos - 1;
	while (killed[next_left_one] == q)
		next_left_one--;
	if (next_left_one >= 1 && next_right_one <= n) {
		if (attack < x[next_left_one] && attack < x[next_right_one]) {
			return attack;
		}
	}

	ll res = 0;
	if (towards) {
		// 向右边走
		ll next_one = next_right_one;

		if (DEBUG) cout << "Trying: " << pos << " -> " << next_one << "\n";

		if (next_one > n) {
			// 走到头
			res = attack;
		}
		else {
			ll done_time = abs(a[next_one] - a[pos]);
			if (done_time > left_time) {
				// 没时间
				res = attack;
			}
			else if (attack >= x[next_one]) {
				// 打得过
				killed[next_one] = q;
				if (DEBUG) cout << "defeated: " << next_one << ": attack += " << x[next_one] << endl;
				res = go(next_one, 
						attack + x[next_one],
						left_time - done_time,
						towards);
			}
			else {
				// 打不过
				res = go(next_one,
						attack,
						left_time - done_time,
						towards ^ 1);
			}
		}
	}
	else {
		ll next_one = next_left_one;

		if (DEBUG) cout << "Trying: " << pos << " -> " << next_one << "\n";

		// 向左边走
		if (next_one < 1) {
			// 走到头
			res = attack;
		}
		else {
			ll done_time = abs(a[next_one] - a[pos]);
			if (done_time > left_time) {
				// 没时间
				res = attack;
			}
			else if (attack >= x[next_one]) {
				// 打得过
				killed[next_one] = q;
				res = go(next_one, 
						attack + x[next_one],
						left_time - done_time,
						towards);
			}
			else {
				// 打不过
				res = go(next_one,
						attack,
						left_time - done_time,
						towards ^ 1);
			}
		}
	}
	// return mem[towards][pos][attack][left_time] = res;
	return res;
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);

	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);

	ll C, T;
	cin >> C >> T;

	while (T--) {
		reset();

		cin >> n >> q;
		// 注意：这里 a 和 x 是反的
		for (ll i = 1; i <= n; i++) {
			cin >> x[i];
			sum_x += x[i];
			max_x = max(max_x, x[i]);
		}
		for (ll i = 1; i <= n; i++) {
			cin >> a[i];
		}

		while (q--) {
			if (DEBUG) cout << "**NEW" << "\n";

			ll b, y, r;
			// b: attack
			// y: pos
			// r: left_time
			cin >> b >> y >> r;

			ll first_one = upper_bound(a + 1, a + n + 1, y) - a;
			if (first_one > n || a[first_one] - y > r) {
				// 在所有魔物右边 或者 达不到
				cout << b << " ";
				continue;
			}
			bool towards = true;
			if (b >= x[first_one]) {
				b += x[first_one];
				killed[first_one] = q;
			}
			else {
				towards = false;
			}

			cout << go(first_one, b, r - (a[first_one] - y), towards) << " ";
		}
		cout << "\n";
	}

	return 0;
}
