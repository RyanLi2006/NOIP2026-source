#include <bits/stdc++.h>
#define ll long long
#define int long long
#define mid ((l + r) >> 1)
#define lowbit(x) ((x) & -(x))

using namespace std;

int C, T, a, b;

void Solve() {
	cin >> a >> b;
	
	int w = abs(a - b);
	vector<int> vec;
	for (int i = 1; i * i <= w; ++i) {
		if (w % i == 0) {
			vec.push_back(i);
			vec.push_back(w / i);
		}
	}
	
	int res = a * b / __gcd(a, b);
	for (auto val : vec) {
		int k = a % val;
		if (k > 0) {
			k = val - k;
		}
		res = min(res, (a + k) * (b + k) / val);
	}
	
	cout << res << '\n';
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin >> C >> T;
	while (T--) {
		Solve();
	}
	
	return 0;
}
/*
lcm(a + x, b + x) = (a + x) * (b + x) / __gcd(a + x, abs(a - b))
*/
