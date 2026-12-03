#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int c, t, a, b, ans;
void solve(); 
int gcd(int x, int y){
	return x ? gcd(y % x, x) : y;
}
int lcm(int x, int y) {
	return x * y / gcd(x, y);
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0) -> sync_with_stdio(0);
	cin >> c >> t;
	while (t--) solve();
	return 0;
}
void solve() {
	cin >> a >> b;
	if (a > b) swap(a, b);
	int k = b - a;
	if (k == 0){
		cout << a << endl;
		return;
	} 
	int ans = lcm(a, b);
	for (int i = 1;i * i <= k;i++){
		if (k % i != 0) continue;
		int j = k / i;
		ans = min(ans, lcm(
			(a + (i - a % i)), 
			(b + (i - b % i))
		));
		ans = min(ans, lcm(
			(a + (j - a % j)), 
			(b + (j - b % j))
		));
	}
	cout << ans << endl;
}
