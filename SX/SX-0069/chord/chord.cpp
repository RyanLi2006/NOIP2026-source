#include <bits/stdc++.h>
using namespace std;

bool issushu(long long a) {
	for (int i = 2; i * i <= a; i++) {
		if (a % i == 0)
			return false;
	}
	return true;
}

long long gongbeishu(long long a, long long b) { //a较大数
	long long r = a % b;
	long long x = a, y = b;
	while (r) {
		a = b;
		b = r;
		r = a % b;
	}
	return x / b * y;
}

bool cmp(long long a, long long b) {
	return a < b;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while (t--) {
		long long a, b;
		cin >> a >> b;
		if (a < b) { //保证a>=b
			long long tt = b;
			b = a;
			a = tt;
		}
		if (a == b) {
			cout << a << endl;
			continue;
		}
		long long cha = a - b;
		if (cha == 1) {
			cout << a*b << endl;
		} else if (b > cha) {
			//
			long long n = cha;
			while (n < b) {
				n += cha;
			}
			b = n;
			a = b + cha;
			cout << gongbeishu(a, b) << endl;
		} else if (b == cha) //一定2倍
			cout << a << endl;
		else {//b<cha
			if (issushu(cha)) {
				cout << cha * 2 << endl;
			} else if (b == 1) {
				cout << a << endl;
			} else {
				long long ans = cha;
				bool flag = false;
				for (long long i = 2; i * i <= cha; i++) {
					if (cha % i == 0) {
						if (i >= b) {
							cout << cha + i << endl;
							flag = true;
							break;
						}
						if ((cha / i) >= b)
							ans = cha / i;
					}
				}
				if (!flag)
					cout << cha + ans << endl;
			}
		}
	}
	return 0;
}