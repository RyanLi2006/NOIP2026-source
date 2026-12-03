#include <bits/stdc++.h>
#define int unsigned long long
#define INF 0x3f3f3f3f3f3f3f3f
#define endl '\n'
using namespace std;

int c, t;

int gcd(int a, int b) {
	return (b == 0 ? a : gcd(b, a % b));
}

int lcm(int a, int b) {
	return ((a *b) / gcd(a, b));
}

int arr[100010], cnt = 0;

int solve(int a, int b) {
	if (a < b)
		swap(a, b);
	cnt = 0;
	for (int i = 1; i * i <= a - b; i++) {
		if ((a - b) % i == 0) {
			arr[++cnt] = i;
			arr[++cnt] = (a - b) / i;
		}
	}
	int ans = lcm(a, b);
	for (int i = 1; i <= cnt; i++) {
		int x = arr[i] - (b % arr[i]);
		ans = min(ans, lcm(a + x, b + x));
	}
	return ans;
}

// chord  chord  chordchordchord
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		int a, b;
		cin >> a >> b;
		cout << solve(a, b) << endl;
	}
	return 0;
}
