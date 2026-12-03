#include <iostream>
#include <algorithm>
using namespace std;

int c, t;
long long a, b;

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(false);
	
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		
		if (a > b) {
			swap(a, b);
		}
		
		long long sub = b - a;
		
		if (sub == 0) {
			cout << a << '\n';
			continue;
		}
		
		if (sub >= a) {
			long long a0 = a;
			for (long long i = 1; i * i <= sub; ++i) {
				if (sub % i == 0) {
					if (sub / i >= a0) {
						a = sub / i;
					}
					if (i >= a0) {
						a = i;
						break;
					}
				}
			}
			cout << a * (sub / a + 1) << '\n';
		} else {
			long long r = a / sub;
			if (r * sub < a) {
				++r;
			}
			cout << sub * r * (r + 1) << '\n';
		}		
	}
	return 0;
}
