#include <bits/stdc++.h>
using namespace std;

int c, t;
//
//bool check(int x, int d, int a, int b) {
//	for (int i = x; i >= sqrt(x); i--) {
//		if (x % i == 0 && x % (i - d) == 0 && i >= a && (i - d) >= b)  {
//			return true;
//		}
//		else return false;
//	}
//}
int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		int ans1 = 0, ans2 = 0;
		int a, b;
		cin >> a >> b;
		if (a == b) {
			cout << a << endl;
			continue;
		}
		if (a < b) swap(a, b);
		if (a % b == 0) {
			cout << a << endl;
			continue;
		}
		if (a - b == 1) {
			cout << a * b << endl;
			continue;
		}
		
		for (int x = 1; x <= a * b - a; x++) {
			if ((a + x) % (b + x) == 0) ans1 = a + x;
		}
		int d = a - b;
		for (int i = a / d; i * d <= a * b; i++) {

			for (int j = i * d; j >= sqrt(i * d); j--) 
				if (i * d % j == 0 && i * d % (j + d) == 0) 
					if (j >= b && (j + d) >= a) 
						ans2 =  i * d;

		}
		cout << min(ans1, ans2) << endl;;
	}
	return 0;
}
		
