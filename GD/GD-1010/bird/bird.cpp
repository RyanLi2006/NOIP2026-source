#include<bits/stdc++.h>
#define int long long
using namespace std;
int c, t;
const int N = 1e9 + 7;
int ksm(int a, int b, int p) {
	int mul = 1;
	while(b != 0) {
		if (b & 1) {
			mul *= a;
			mul %= p;
		}
		a *= a;
		a %= p;
		b >>= 1;
	}
	return mul % p;
}
signed main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		int n, p, a[5005], sum = 0;
		bool f = 0;
		cin >> n >> p;
		for (int i = 1; i <= n; i++) {
			cin >> a[i];
		}
		for (int i = 0; i <= n; i++) {
			sum += ksm(p, i, N);
			sum %= N;
		}
		cout << sum << endl;
	}
}
