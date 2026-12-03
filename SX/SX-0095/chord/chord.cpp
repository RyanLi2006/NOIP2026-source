#include <bits/stdc++.h>
#define int long long
using namespace std;
int C, T;
int a, b;

int exgcd(int x, int y) {
	if (y == 0)
		return x;
	return exgcd(y, x % y);
}
vector<int>ele;

void cut(int x) {
	for (int i = 1; i * i <= x; i++) {
		if (x % i == 0) {
			if (i * i != x)
				ele.push_back(i), ele.push_back(x / i);
			else
				ele.push_back(i);
		}
	}
	sort(ele.begin(), ele.end());
}

void solve() {
	ele.clear();
	cin >> a >> b;
	if (a == b) {
		cout << a << '\n';
		return;
	}
	int d = abs(a - b);
	cut(d);
//	for (const auto &k : ele) {
//		cout << k << ' ';
//	}
//	cout << '\n';
	if (a > b)
		swap(a, b);
	if (d < a) {
		int p = d - a % d;
		if (p == d) {
			cout << a*b / exgcd(a, b) << '\n';
		} else
			cout << (a + p)*(b + p) / exgcd(a + p, b + p) << '\n';
		return;
	}
	int target = *lower_bound(ele.begin(), ele.end(), a);
	cout << target*(b + target - a) / exgcd(target, b + target - a) << '\n';
	return;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0), cin.tie(0);
	cin >> C >> T;
	while (T--) {
		solve();
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 4
1 1
1000 1
4 13
999 1000
*/
