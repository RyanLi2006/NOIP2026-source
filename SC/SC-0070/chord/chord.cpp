#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,j,k) for(int i=j;i<=k;i++)
#define D(i,j,k) for(int i=j;i>=k;i--)
int __lcm(int a, int b) {
	return (a*b / __gcd(a, b));
}
int a, b;

void solve_force() {
//	int x = 0;
	int ans = __lcm(a, b);
	for (int x = 1; x <= abs(a - b) + 1000; x++) {
		ans = min(ans, __lcm(a + x, b + x));
	}
	cout << ans << '\n';
}
void solve() {
	int ans = __lcm(a, b);
	int d = abs(a - b);
	for (int x = 1; x * x <= d; x++) {
		if (d % x == 0) {
			//lx
			int D = d;
			int add = a % D;
			add = D - add;
			int add2 = b % D;
			add2 = D - add2;
			if (add == add2) {
				ans = min(ans, __lcm(a + add, b + add));
			}
			if (x * x == d)continue;
			D = d / x;
			add = a % D;
			add2 = b % D;
			add = D - add;
			add2 = D - add2;
			if (add == add2) {
				ans = min(ans, __lcm(a + add, b + add));
			}
		}
	}
	cout << ans << '\n';
}
signed main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
//	cout<<lcm(10,2)<<'\n';
//	return 0;
	int c, t;
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		solve();
	}
	return 0;
}