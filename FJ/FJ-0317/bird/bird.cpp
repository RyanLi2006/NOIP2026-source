#include <iostream>
#include <fstream>
using namespace std;

const long long MOD = 1e9 + 7;
int n;
long long ans, p;

long long mul(long long a, long long b) {
	return a * b % MOD;
}

long long add(long long a, long long b) {
	return (a + b) % MOD;
}

long long qpow(long long a, long long b) {
	long long res = 1, A = a;
	while (b) {
		if (b & 1)
			res = mul(res, A);
		A = mul(A, A);
		b >>= 1;
	}
	return res;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, T;
	cin >> c >> T;
	while (T--) {
		cin >> n >> p;
		if (n == 1) {
			cout << add(qpow(p, 0), qpow(p, 1)) << endl;
			continue;
		}
		cout << qpow(p, n) << endl;
	}
	return 0;
}
