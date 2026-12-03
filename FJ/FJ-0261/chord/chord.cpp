#include<bits/stdc++.h>
#define int long long 
#define endl "\n"
using namespace std;
int read();
const int inf = 1e18;
void solve() {
	int a = read(), b = read();
	if (a > b) swap(a, b);
	if (a == b) {
		cout << b << endl;
		return;
	} 
	if (b % a == 0) {
		cout << b << endl;
		return;
	} 
	if (b == a + 1) {
		cout << a * b << endl;
		return; 
	}
	int x = b - a;
	int ans = a * b;
	for (int i = 2; i * i <= a; i++) {
		if (a % i == 0 && b % i == 0) {
			int j = a / i;
			ans = min(ans, j * (b / i) * i);
			if (b %j == 0) ans = min(ans, i * (b / j) * j);
		}
	}
	for (int i = 1; i * i <= x; i++) {
		if (x % i == 0) {
			int j = x / i;
//			cout << ans << " ";
			ans = min(ans, (i + a / j + 1) * (a / j + 1) * j);
			ans = min(ans, (j + a / i + 1) * (a / i + 1) * i);
		}
	}
	cout << ans << endl;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int cid = read(), T = read();
	while (T--) solve();
	return 0;
}
int read() {
	int Ca = 0;
	int Cf = 1;
	char Cr = ' ';
	while (Cr < '0' || Cr > '9') {
		Cr = getchar();
		if (Cr == '-') Cf = -1;
	}
	while (Cr >= '0' && Cr <= '9') {
		Ca = Ca * 10 + Cr - 48;
		Cr = getchar();
	}
	return Ca * Cf;
}
