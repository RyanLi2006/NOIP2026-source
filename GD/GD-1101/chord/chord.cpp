#include <bits/stdc++.h>

using namespace std;

#define int long long
int a, b; 
void solve() {
	cin >> a >> b;
	if(a > b) swap(a, b);
	if(a == b) {
		cout << a << "\n";
		return;
	}
	long long ans = a * b;
	int m = b - a;
	for(int i = 1; i * i <= m; i++) {
		if(m % i != 0) continue;
		int fa = a;
		if(a % i != 0) {
			fa = (a / i + 1) * i;
		}
//		cerr << i << " fin a " << fa << "\n";
		int db = fa - a;
		int fb = b + db;
		if(fb % i != 0) continue;
//		cerr << "TRY " << i << "\n";
		int fgd = __gcd(fa, fb);
		__int128 res = 1;
		res = res * fa;
		res = res * fb;
		res = res / fgd;
		ans = min(ans, (long long)res);
	} 
	for(int j = 1; j * j <= m; j++) {
		if(m % j != 0) continue;
		int i = m / j;
		int fa = a;
		if(a % i != 0) {
			fa = (a / i + 1) * i;
		}
//		cerr << i << " fin a " << fa << "\n";
		int db = fa - a;
		int fb = b + db;
		if(fb % i != 0) continue;
//		cerr << "TRY " << i << "\n";
		int fgd = __gcd(fa, fb);
		__int128 res = 1;
		res = res * fa;
		res = res * fb;
		res = res / fgd;
		ans = min(ans, (long long)res);
	} 
	cout << ans << "\n";
} 
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
ios::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
	int c, T;
	cin >> c >> T;
	while(T--) solve();
	
	return 0;
} 
