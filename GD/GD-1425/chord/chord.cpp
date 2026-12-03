#include <iostream>
#include <cmath>
using namespace std;

int gcd(int a, int b) {
	if (b == 0) {
		return a;
	}
	return gcd(b, a % b);
}

long long lcm(long long a, long long b) {
	return 1ll * a / gcd(a, b) * b; 
}

int cml(int a, int b) {
	if (abs(a - b) <= 1) {
		return 0;
	}
	if (a > b) {
		swap(a, b);
	}
	if (b % a == 0) {
		return 0;
	}
	long long mx = lcm(a, b), c = b - a, res = 0;
	if (a % c == b % c) {
		int ya = (a + c - 1) / c, yb = (b + c - 1) / c;
		int x = cml(ya, yb);
		ya += x, yb += x;
		
		long long lc = lcm(1ll * ya * c, 1ll * yb * c);
//		cout << ya * c <<" " << yb * c << " " << a % c << endl;
		if (lc < mx) {
			mx = lc;
			res = x * c + c - a % c;
		}
	}
	for (int i = 2; 1ll * i * i <= c; i++) {
		if (c % i == 0) {
			if (a % i == b % i) {
				int ya = (a + i - 1) / i, yb = (b + i - 1) / i;
				int x = cml(ya, yb);
				ya += x, yb += x;
				
				long long lc = lcm(1ll * ya * i, 1ll * yb * i);
				if (lc < mx) {
					mx = lc;
					res = 1ll * ya * i - a;
				} 
			}
			int j = c / i;
			if (i != j && a % j == b % j) {
				int ya = (a + j - 1) / j, yb = (b + j - 1) / j;
				int x = cml(ya, yb);
				ya += x, yb += x; 
				
				long long lc = lcm(1ll * ya * j, 1ll * yb * j);
				if (lc < mx) {
					mx = lc;
					res = 1ll * ya * j - a;
				} 
			}
		}
	}
	return res;
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	int c, t;
	cin >> c >> t;
	
	while (t--) {
		int a, b;
		cin >> a >> b;
		
		if (a == b) {
			cout << a << "\n";
		} else { 
			if (a > b) {
				swap(a, b);
			}
			if (b - a == 1) {
				cout << 1ll * a * b << "\n";
			} else {
				long long x = cml(a, b);
				cout << lcm(a + x, b + x) << "\n";
			}
		}
	}
	
	return 0;
} 
