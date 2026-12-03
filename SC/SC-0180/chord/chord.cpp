#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define pii pair<int, int>
#define fi first
#define se second
using namespace std;
const int inf = 1e18;
const int N = 0;

int gcd(int a, int b) {
	if(b == 0) return a;
	return gcd(b, a % b);
}

void solve() {
	int a, b;
	cin >> a >> b;
	if(a > b) swap(a, b);
	int c = b - a;
	if(c == 0) {
		cout << a << endl;
		return;
	}
	vector<int> v;
	for(int i = 1; i * i <= c; i++) {
		if(c % i == 0) {
			v.push_back(i);
			if(i * i != c) v.push_back(c / i);
		} 
	}
	int t = inf;
	for(auto cur : v) {
		if(cur >= a && cur - a <= t) {
			t = cur - a;
		}
	}
	int aa = a + (c - a % c);
	int bb = b + (c - b % c);
	cout << min({aa * bb / c, a * b / gcd(a, b), b + t}) << endl;
	return;
}

signed main() {
	ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int C, T;
	cin >> C >> T;
	while(T--) {
		solve();
	}
	return 0;
}