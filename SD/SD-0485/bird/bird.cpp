#include <iostream>
using namespace std;

const int MOD = 1e9 + 7;

int c, t;
int n, p;
int a[5001];

int b[5001];

long long qpow(long long a, long long b) {
	long long res = 1;
	while (b) {
		if (b & 1) {
			res = res *a % MOD;
		}
		a = a * a % MOD;
		b >>= 1;
	}
	return res;
}

long long calc(int x) {
	if (x > n) {
		long long res = 1;
		for (int i = 1; i <= n; ++i) {
			res = (res * qpow(p, b[i])) % MOD;
		}
		return res;
	}
	
	long long res = 0;
	for (int i = 0; i <= n; ++i) {
		b[x] = i;
		res = (res + calc(x + 1)) % MOD;
	}
	return res;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		for (int i = 1; i <= n; ++i) {
			cin >> a[i];
		}
		cout << calc(1) << '\n';
	}
	
	return 0;
}
