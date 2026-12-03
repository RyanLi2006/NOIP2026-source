#include <bits/stdc++.h>
#define int long long
#define push_back emplace_back
#define first fi
#define second se
using namespace std;
const int N = 1e5 + 10, M = 2e6 + 10, inf = 1e18;
int a, b, cid, prm[N], len; bool vis[N];
void solve() {
	cin >> a >> b;
	if(a > b) swap(a, b);
//	int mn = inf, id = -1;
//	for(int x = 0; x <= 100000; x++) {
//		int lcm = (a + x) * (b + x) / __gcd(a + x, b + x);
//		if(mn > lcm) mn = lcm, id = x;
//	}
//	cout << mn << " " << id << "\n";
	if(b % a == 0) return cout << b << "\n", void();
	if(b == a + 1) return cout << a * b / __gcd(a, b) << "\n", void();
	if(b <= 1000) {
		int mn = inf, id = -1;
		for(int x = 0; x <= b; x++) {
			int lcm = (a + x) * (b + x) / __gcd(a + x, b + x);
			if(mn > lcm) mn = lcm, id = x;
		}
		cout << mn << "\n";
		return ;
	}
	if(b >= 2 * a) {
		int d = b - a, mn = a * b / __gcd(a, b);
		for(int m = 1; m <= sqrt(d); m++) {
			if(d % m == 0) {
				int k = d / m;
				if(k >= a) {
					mn = min(mn, (m + 1) * k);
				}
				k = m;
				if(k >= a) {
					int K = d / k + 1;
					mn = min(mn, K * k);
				}
			}
		}
		cout << mn << "\n";
		return ;
	}
//	int g = __gcd(a, b - a), 
//	int ans = (a + g) * (b + g) / __gcd(a + g, b + g);
////	cout << g << " " << ans << " " << res << "\n";
//	cout << min(ans, res) << "\n";
	int d = b - a, mn = inf, L = (2 * a - b);
//	for(int x = 0; x <= d; x++) {
//		int lcm = (a + x) * (b + x) / __gcd(a + x, b + x);
//		if(mn > lcm) mn = lcm;
//	}
//	int x = 2 * d - a;
	int x = (a / d + 1) * d - a, res = a * b / __gcd(a, b);
	int lcm = (a + x) * (b + x) / __gcd(a + x, b + x);
//	cout << x << "\n";
	mn = lcm;
	cout << min(mn, res) << "\n";
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0), cout.tie(0);
//	vis[1] = 1;
//	for(int i = 2; i <= N - 10; i++) {
//		if(!vis[i]) prm[++len] = i;
//		for(int j = 1; j <= len && prm[j] * i <= N - 10; j++) {
//			vis[prm[j] * i] = 1;
//			if(i % prm[j] == 0) break;
//		}
//	}
//	for(int i = 1; i <= 100; i++) cout << prm[i] << " ";
//	cout << "\n";
	int T; cin >> cid >> T;
	while(T--) solve();
	return 0;
}
/*
0 1
38 49

0 1
900000001 999999991

10999998900
99999990

900000010 1000000000
*/
