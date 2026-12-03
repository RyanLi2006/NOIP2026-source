#include <bits/stdc++.h>
using namespace std;

const int mod = 1E9 + 7;
const int N = 5005;
int C[N][N]; 
int c, t;
int n, p, a[N];
long long ans;
void yanghui(int n) {
	for (int i = 1; i <= n; i++) {
		C[i][1] = C[i][i] = 1;
	}
	for (int i = 2; i <= n; i++) {
		for (int j = 2; j <= i; j++) {
			C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
		}
	}
}
//long long quickpow(long long a, int m) {
//	if (m == 0) return a;
//	if (m % 2 != 0) {
//		a = a * a;
//		m--;
//		return quickpow(a, m / 2);
//	}
//	a = a * a; 
//	return quickpow(a, m / 2);
//}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	yanghui(N);
	while (t--) {
		cin >> n >> p;
		bool allzero = true;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
			if (a[i] != 0) allzero = false;
		}
		int s = 0;
		if (allzero == true) {
			for (int i = 1; i <= n + 1; i++) {
				for (int j = 1; j <= C[n + 1][i]; j++) {
					ans += pow(p, s);
				}
				s++;
			}			
		}
		cout << ans % mod << endl;
	}
//	for (int i = 1; i <= n; i++) {
//		for (int j = 1; j <= n; j++) {
//			cout << C[i][j] << " ";
//		}
//		cout << endl;
//	}
	return 0;
}
