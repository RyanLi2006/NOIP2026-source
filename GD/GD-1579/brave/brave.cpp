#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
int n, q;
int a[N], x[N];
long long dp[N];
int y;
long long b, tim;
void solve1() {
	int lef, rig, l = 0, r = n + 1;
	bool dir = 1;
	while(l < r) {
		int mid = (l + r + 1) / 2;
		if(x[mid] <= y) l = mid;
		else r = mid - 1;
	}
	lef = l;
	l = 0, r = n + 1;
	while(l < r) {
		int mid = (l + r) / 2;
		if(x[mid] >= y) r = mid;
		else l = mid + 1;
	}
	rig = l;
	
	while(tim > 0) {
		if(dir && rig == n + 1) break;
		if(!dir && lef == 0) break;
		if(b < a[lef] && b < a[rig]) break;
		if(dir) {
			tim -= x[rig] - y;
			y = x[rig];
			if(tim < 0) break;
			if(b >= a[rig]) {
				b += a[rig];
				rig ++; 
			} else {
				dir = 0;
			}
		} else {
			tim -= y - x[lef];
			y = x[lef];
			if(tim < 0) break;
			if(b >= a[lef]) {
				b += a[lef];
				lef--; 
			} else {
				dir = 0;
			}
		}
	}
	cout << b << ' ';
	return;
}
void solve2() {
	for(int i = 1; i <= n; i++) {
		if(tim < x[i] - y) {
			cout << dp[i - 1] + b << ' ';
			break;
		}
		if(a[i] > dp[i - 1] + b) {
			cout << dp[i - 1] + b << ' ';
			break;
		}
	}
	return;
}
int main() {
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) {
		cin >> n >> q;
//		for(int i = 1; i <= n; i++) a[i] = x[i] = 0;
		x[0] = -1e9, x[n + 1] = 1e9;
		dp[0] = 0;
		for(int i = 1; i <= n; i++) cin >> a[i];
		for(int i = 1; i <= n; i++) cin >> x[i];
		for(int i = 1; i <= n; i++) dp[i] = dp[i - 1] + a[i];
		while(q--) {
			cin >> b >> y >> tim;
			if(15 <= c && c <= 17) solve2();
			else solve1();
		}
		cout << "\n";
	}
	return 0;
} 
