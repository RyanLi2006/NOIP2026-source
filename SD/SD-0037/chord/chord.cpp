#include <bits/stdc++.h>

#define int long long

using namespace std;

const int N = 1e6 + 5;

int c, T, a, b;

int solve (int a, int b) {
	if (a == b) return a;
	int n = a - b;
	int res = 1e18;
	for (int i = 1; i * i <= n; ++ i ) {
		if (n % i == 0) {
			int B = ((b - 1) / i + 1) * i;//cout << B << endl;
			int x = B - b;
			if ((a + x) * (b + x) / __gcd(a + x, b + x) < res) {
				res = (a + x) * (b + x) / __gcd(a + x, b + x);
			}
			B = ((b - 1) / (n / i) + 1) * (n / i);
			x = B - b;
			if ((a + x) * (b + x) / __gcd(a + x, b + x) < res) {
				res = (a + x) * (b + x) / __gcd(a + x, b + x);
			}
		}
	}
	return res;
}

signed main() {
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios :: sync_with_stdio(0), cin.tie(0), cout.tie(0);
	
    cin >> c >> T;
	while (T -- ) {
		cin >> a >> b;
		if (a < b) swap(a, b);
		cout << solve(a, b) << '\n';
	}	
	
	return 0;
}
