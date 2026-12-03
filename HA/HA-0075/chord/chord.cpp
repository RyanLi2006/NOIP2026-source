#include <bits/stdc++.h>
using namespace std;
#define int long long
inline int read(){
	int x;
	cin >> x;
	return x;
}
int gcd(int a, int b){
	return !b ? a : gcd(b, a % b);
}
inline int lcm(int a, int b){
	return a / gcd(a, b) * b;
}
inline void solve(){
	int a = read(), b = read();
	if(a > b) swap(a, b);
	int d = b - a, x = INT_MAX;
	if(d == 0) x = 0;
	else if(a > d) x = (a + d - 1) / d * d - a;
	for(int i = 1; i * i <= d; i++) if(d % i == 0){
		if(i >= a) x = min(x, i - a);
		if(d / i >= a) x = min(x, d / i - a);
	}
	int ans = (x == INT_MAX ? lcm(a, b) : lcm(a + x, b + x));
	cout << ans <<'\n';
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	for(int test = read(), T = read(); T; T--) solve();
	return 0;
}
// 大胆猜测是让 a < b，求最小 x 使得 a + x, b - a 存在倍数关系。
