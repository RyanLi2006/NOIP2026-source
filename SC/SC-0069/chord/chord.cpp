#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using ull = unsigned long long;
#define int long long

template<class T> inline void ckmin(T& x, T y) { if(x > y) x = y; }
template<class T> inline void ckmax(T& x, T y) { if(x < y) x = y; }
/*~~~~~~~~~~~~~~~~~~~~ Boundary Line ~~~~~~~~~~~~~~~~~~~~*/
int a, b;
/*~~~~~~~~~~~~~~~~~~~~ Boundary Line ~~~~~~~~~~~~~~~~~~~~*/

int get(int x, int k) {
	if(x % k == 0) return x;
	return ((x / k) + 1) * k;
}

void solve() {
	cin >> a >> b;
	if(a < b) swap(a, b);
	int d = a - b, ans = a * b;
	if(a == b) {
		cout << a << '\n';
		return ;
	}
	for(int i = 1; i * i <= d; i++) {
		if(d % i == 0) {
			int x = get(b, i) - b;
			ckmin(ans, (a + x) * (b + x) / i);
			x = get(b, d / i) - b;
			ckmin(ans, (a + x) * (b + x) / (d / i));
		}
	}
	cout << ans << '\n';
}

/*~~~~~~~~~~~~~~~~~~~~ Boundary Line ~~~~~~~~~~~~~~~~~~~~*/
signed main() {
#ifdef LOCAL
	freopen("samples/input.txt", "r", stdin);
	freopen("samples/chord6.in", "r", stdin);
	freopen("samples/output.txt", "w", stdout);
#endif
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, T; cin >> c >> T;
	while(T --> 0) solve();
	
	return 0;
}