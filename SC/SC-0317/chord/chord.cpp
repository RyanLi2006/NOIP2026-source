#include <bits/stdc++.h>
using namespace std;
#define int long long
int gcd(int a, int b) {
	if(b == 0) return a;
	return gcd(b, a % b);
}
vector <int> pv;
void get_p(int p) {
	for (int i = 1; i * i <= p; ++i) {
		if(p % i == 0) {
			pv.push_back(i), pv.push_back(p / i);
		}
	}
}
int fd(int k) {
	int ky = lower_bound(pv.begin(), pv.end(), k) - pv.begin();
	if(ky >= (int)pv.size()) return -1;
	return pv[ky];
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) {
		pv.clear();
		int a, b;
		cin >> a >> b;
		if(a == b) {
			cout << a << '\n';
			continue;
		}
		if(a - b == 1 || b - a == 1) {
			cout << a * b << '\n';
			continue;
		}
		if(a > b) swap(a, b);
		int maxn = a * b / gcd(a, b);
		int p = b - a;
		get_p(p);
		sort(pv.begin(), pv.end());
		int x = 1;
		while(b + x <= maxn) {
//			cout << maxn << ' ' << x << endl;
			maxn = min(maxn, (a + x)*(b + x) / gcd(a + x, b + x));
			int k = fd((a + x) % p);
			if(k == (a + x) % p) break;
			x += k - ((a + x) % p);
		}
		cout << maxn << '\n';
	}
	
	return 0;
}