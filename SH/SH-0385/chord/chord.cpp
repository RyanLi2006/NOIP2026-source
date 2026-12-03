#include <bits/stdc++.h>
using namespace std;
#define int long long
int c, t;
int a, b, ans;
unordered_map<int, int> da, db;
int gcd (int x, int y) {
	if (y == 0) return x;
	return gcd (y, x%y);
}
/*bool check (int x) {
	da.clear(), db.clear();
	int mda = 0, mdb = 0; 
	for (int i = 1; i <= x; i++) {
		if (x % i) continue;
		if (i > a) da[i-a] ++;
		mda = max(mda, i-a);
		if (i > b) db[i-b] ++;
		mdb = max(mdb, i-b);
		if (da.count(i-b) || db.count(i-a)) return true;
	}
	return mda <= b-a && mdb <= b-a;
}*/
signed main () {
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> c >> t;
	while (t--) {
		cin >> a >> b;
		ans = a*b;
		if (a == b) {
			cout << a << '\n';
			continue;
		}
		if (a > b) swap(a, b);
		if (b-a == 1) {
			cout << a*b << '\n';
			continue;
		}
		for (int i = 0; i <= b-a; i++) {
			ans = min(ans, (a+i)*(b+i)/gcd(a+i, b+i));
		}
		/*int l = 0, r = a*b;
		while (l <= r) {
			int mid = (l+r) >> 1;
			if (check(mid)) {
				ans = mid;
				r = mid-1;
			}
			else l = mid+1;
		}*/
		//二分答案不会写check()
		cout << ans << '\n';
	}
} 
