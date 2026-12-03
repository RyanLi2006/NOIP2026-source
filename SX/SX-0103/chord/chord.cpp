#include <bits/stdc++.h>
using namespace std;

struct chord {
	long long a, b;
};

bool zx(long long a, long long b) {
	if (abs(a - b) == 1)
		return 0;
	if (a == b)
		return 0;
	if (a < b) {
		if (b % a == 0)
			return 0;
		else
			return 1;
	} else {
		if (a % b == 0)
			return 0;
		else
			return 1;
	}

}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	chord n[100005] = {};
	long long x = 0;
	for (int i = 1; i <= t; i++) {
		cin >> n[i].a >> n[i].b;
		while (zx(n[i].a + x, n[i].b + x)) {
			x++;
		}
		if (abs(n[i].a - n[i].b) == 1)
			cout << n[i].a * n[i].b << '\n';
		else if (n[i].a + x < n[i].b + x)
			cout << n[i].b + x << '\n';
		else if (n[i].a + x > n[i].b + x)
			cout << n[i].a + x << '\n';
		else
			cout << n[i].a << '\n';
	}


	return 0;
}
