#include <bits/stdc++.h>
#define int long long
using namespace std;

int c, t, a, b;
int g(int x, int y) {
	if (!y) return x;
	return g(y, x%y);
}

signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while(t--) {
		cin >> a >> b;
//		cout << a << ' ' << b << '\n';
		if (a < b) swap(a, b);
		int k = a-b;
		if (k == 0) {
			cout << a << '\n';
			continue;
		}
		int ans = a*b/g(a, b);
		int A = k*(a/k+1), B = k*(b/k+1);
		ans = min(ans, A*B/g(A, B));
		for (int i = 2; i*i <= k; i++) {
			if (k % i != 0) continue;
			int k1 = i, k2 = k/i;
			int a1 = k1*(a/k1+1), b1 = k1*(b/k1+1), a2 = k2*(a/k2+1), b2 = k2*(b/k2+1);
			int res = min(a1*b1/g(a1, b1), a2*b2/g(a2, b2));
			ans = min(ans, res);
		}
		cout << ans << '\n';
	}
	return 0;
} 
