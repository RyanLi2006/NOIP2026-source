#include<bits/stdc++.h>
using namespace std;
long long gcd(long long a, long long b) {
	if (b > a) {
		int t = a;
		a = b;
		b = t;
	}
	return a % b == 0 ? b : gcd(b, a % b);
}
int c, t;
long long a, b;
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	for (int asdf = 1; asdf <= t; asdf++) {
		scanf("%lld %lld", &a, &b);
		if (a < b) {
			long long t = a;
			a = b;
			b = t;
		}
		if (a == b || a % b == 0) {
			cout << a << endl;
		} else if (a - b == 1 || a == 1 || b == 1) {
			cout << a*b << endl;
		} else {
			long long _num = a - b, k = gcd(b, _num);
			if (k != 1) {
				_num /= k;
			}
			if (b % _num == 0) {
				cout << a*b / gcd(a, b) << endl;
			} else {
				long long x = (b / _num + 1) * _num;
				long long asd = x / b, fds = x % b, minnn = 0;
				while (1) {
					if (minnn == asd) {
						b = x;
						break;
					}
					if (asd != minnn && (minnn * b + fds) % (asd - minnn) == 0) {
						b += (minnn*b + fds) / (asd - minnn);
						break;
					}
					++minnn;
				}
				a = b + _num*k;
				cout << a*b / gcd(a, b) << endl;
			}
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}