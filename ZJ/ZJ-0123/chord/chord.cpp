#include<bits/stdc++.h>
#define int long long
#define rep(i, l, r) for(int i = (l); i <= (r); ++ i)
#define per(i, r, l) for(int i = (r); i >= (l); -- i)
using namespace std;
#define endl '\n'
int ans, a, b;
void Calc(int k) {
	if(__gcd(a, b) == k) {
		ans = min(ans, a * b / k);
		return ;
	}
	int x = k - a % k;
	if(__gcd(a + x, b + x) == k) {
		ans = min(ans, (a + x) * (b + x) / k);
	}
}
void Jail() {
	ans = 1e18;
	cin >> a >> b;
	if(a == b) {
		cout << a << endl;
		return ;
	}
	if(a > b) swap(a, b);
	int n = b - a;
	rep(k, 1, sqrt(n)) {
		if(n % k == 0) {
			Calc(k);
			Calc(n / k);
		}
	}
	cout << ans << endl;
}
signed main() {
	freopen("chord.in", "r", stdin); freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	int Id, T = 1;
	cin >> Id >> T;
	while(T --) {
		Jail();
	}
	return 0;
}