#include <bits/stdc++.h>
#define int long long
using namespace std;

vector<int> getyin(int x) {
	vector<int> res;
	for(int i = 1; i * i <= x; i++) {
		if(x % i == 0) {
			res.push_back(i);
			res.push_back(x / i);
		} 
	}
	return res;
}

void solve() {
	int a, b, sub;
	cin >> a >> b;
	if(a > b) swap(a, b);
	if(b % a == 0) {
		cout << b << endl;
		return;
	}
	sub = b - a;
	int l = 1, r = 1e9, mid;
	while(l < r) {
		mid = (l + r) >> 1;
		if(mid * sub >= a) r = mid;
		else l = mid + 1;
	}
	sub *= l;
	vector<int> yinv = getyin(sub);
	sort(yinv.begin(), yinv.end());
	int pl = 0, pr = yinv.size() - 1;
	while(pl < pr) {
		mid = (pl + pr) >> 1;
		if(yinv[mid] >= a) pr = mid;
		else pl = mid + 1;
	}
	int x = yinv[pl] - a;
	cout << (b + x) * l << endl;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	while(t--) solve();
	return 0;
}
