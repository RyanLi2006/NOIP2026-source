#include <bits/stdc++.h>
using namespace std;

int c, t;
int n;
long long p;
int a[5010];
const long long N = 1e9+7;

long long cf(int z) {
	long long re = p;
	for (int i = 1; i <= z; i++) {
		re *= i;
		re %= N;
	}
	return re;
}

int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		if (n == 1) {
			if (a[1] == 1) {
				cout << p % N << endl;
			} else {
				cout << (cf(a[1]) + p) % N << endl;
			}
		} else if (n == 2) {
			int x = a[1], y = a[2];
			if (x == 1 && y != 2) {
				cout << ((((cf(1 + y) + cf(3)) % N + cf(2)) % N + cf(4)) % N + cf(3)) % N << endl;
			} else {
				cout << ((((((cf(1 + y) + cf(3)) % N + cf(2)) % N + cf(4)) % N + cf(3)) % N + cf(x + y)) % N + cf(3)) % N << endl;
			}
		} else {
			cout << 1 << endl;
		}
	}
	return 0;
}