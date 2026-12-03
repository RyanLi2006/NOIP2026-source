#include <bits/stdc++.h>
#define int long long
#define endl "\n"

using namespace std;

int c, T;
int a, b;

int gcd(int a, int b) {
	if(a != 0) {
		return gcd(b % a, a);
	}else {
		return b;
	}
}

int get(int x, int value) {
	int result = value - x;
	for(int i = 1; i * i <= value; i++) {
		if(value % i == 0) {
			if(value / i >= x) {
				result = min(result, value / i - x);
			}
			if(i >= x) {
				result = min(result, i - x);
			}
		}
	}
	return result;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cout.tie(0);
	cin.tie(0);
	cin >> c >> T;
	while(T--) {
		cin >> a >> b;
		if(a > b) {
			swap(a, b);
		}
		int w = gcd(a, b);
		a /= w;
		b /= w;
		int d = b - a;
		if(d <= 1) {
			cout << a * b * w << endl;
		}else if(a <= d) {
			int c = get(a, d);
			cout << (a + c) * (b + c) / gcd(a + c, b + c) * w << endl;
		}else {
			int k = a / d + 1;
			cout << k * d * (b + k * d - a) / gcd(k * d, b + k * d - a) * w << endl;
		}
	}
	return 0;
}