#include <bits/stdc++.h>
using namespace std;
int c, t;
long long suj[105];


void chord(long long a, long long b, int k) {
	long long ans = a * b / gcd(a, b);
	if (a - b == 1 || b - a == 1) {
		suj[k] = ans;
		return;
	}
	if (a == b) {
		suj[k] = a;
		return;
	}
	if (a == 1) {
		suj[k] = b;
		return;
	}
	if (b == 1) {
		suj[k] = a;
		return;
	}
	long long bej = a * b / gcd(a, b);
	long long aig = max(a, b);
	long long big = min(bej, aig);
	for (long long x = 1; x <= big; x++) {
		long long s1 = a + x, s2 = b + x;
		long long sj = s1 * s2 / gcd(s1, s2);
		if (sj < ans) {
			ans = sj;
		}
	}
	suj[k] = ans;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	for (int i = 1; i <= t; i++) {
		long long a, b;
		cin >> a >> b;
		chord(a, b, i);
	}
	for (int i = 1; i <= t; i++) {
		cout << suj[i] << endl;
	}
	return 0;
}