#include <bits/stdc++.h>
using namespace std;
int c;

long long zx(int x, int y) {
	int s = 1;
	for (int i = 2; i <= x; i++) {
		while (x % i == 0 && y % i == 0) {
			x /= i;
			y /= i;
			s *= i;
		}
	}
	long long m = x * y * s;
	return m;
}

string gjc(int a, int b) {
	string s = "00000000000000000000", ss = "";
	int t = 0;
	while (b > 0) {
		long long bm = b % 10;
		t++;
		long long k = a * bm;
		int l = 0;
		while (k > 0) {
			int km = k % 10;
			l++;
			int x = int(s[l + t - 2] - '0') + km;
			int w = x / 10;
			x = x % 10;
			s[l + t - 2] = char(x) + '0';
			s[l + t - 1] += w;
			k /= 10;
		}
		b /= 10;
	}
	int ls = s.size();
	bool f = 1;
	for (int i = ls - 1; i >= 0; i--) {
		if (f == 1 && s[i] == '0')
			continue;
		if (s[i] != '0')
			f = 0;
		ss += s[i];
	}
	return ss;
}

bool zs(int q) {
	if (q == 1)
		return 0;
	for (int i = 2; i * i <= q; i++) {
		if (q % i == 0)
			return 0;
	}
	return 1;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int z;
	cin >> c >> z;
	for (int i = 1; i <= z; i++) {
		long long a, b, o = 0;
		long long sum;
		cin >> a >> b;
		if (a < b) {
			swap(a, b);
		}

		if (a % b == 0) {
			cout << a << endl;
			continue;
		}
		if (a == b) {
			cout << a << endl;
			continue;
		}

		bool F = 0;
		F = zs(a - b);
		if (F == 1) {
			sum = (a - b) * 2;
			cout << sum << endl;
			continue;
		}
		F = 0;

		int u = 0;
		int x = a, y = b;
		while (y > 0) {
			if (x % 10 == y % 10) {
				o += x % 10 * (pow(10, u));
			} else
				break;
			x /= 10;
			y /= 10;
			u++;
		}
		if (u != 0) {
			a = x;
			b = y;
			if (o != 0) {
				a++;
				b++;
			}
		}
		int cha = a - b;
		if (cha == 1) {
			cout << gjc(a, b);
			if (u != 0) {
				for (int j = 1; j <= u; j++)
					cout << 0;
			}
			cout << endl;
			continue;
		}

		F = zs(cha);
		if (F == 1) {
			sum = cha * 2;
			cout << sum ;
			if (u != 0) {
				for (int j = 1; j <= u; j++)
					cout << 0;
			}
			cout << endl;
			continue;
		}


		long long minm = 99999999999;
		for (int j = 0; j <= a; j++) {
			sum = zx(a + j, b + j);
			minm = min(minm, sum);
		}
		cout << minm;
		if (u != 0) {
			for (int j = 1; j <= u; j++)
				cout << 0;
		}
		cout << endl;
	}
	return 0;
}