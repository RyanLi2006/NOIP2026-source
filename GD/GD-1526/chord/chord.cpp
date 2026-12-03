#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;

int gcd(int a, int b) {
	if(!b) return a;
	return gcd(b, a % b);
}

int lcm(int a, int b) {
	return (int)((__int128)a * b / gcd(a, b));
}

bool isprime(int x) {
	if(x == 1) return 1;
	for(int i = 2; i * i <= x; i++) {
		if(i % x == 0) return 0;
	}
	return 1;
}

signed main() {//100pts
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) {
		int x, y;
		cin >> x >> y;
		if(y > x) swap(x, y);
		if(x == y) {
			cout << x << endl;
			continue;
		}
		int mid = x - y, ans = lcm(x, y);
		if(y <= mid) {
			int x2, y2;
			for(int i = 1; i * i <= mid; i++) {
				if(mid % i == 0) {
					int tmp = mid / i;
					if(tmp > y) {
						x2 = x + tmp - y;
						y2 = tmp;
						ans = min(ans, lcm(x2, y2));
					}
					tmp = mid / tmp;
					if(tmp > y) {
						x2 = x + tmp - y;
						y2 = tmp;
						ans = min(ans, lcm(x2, y2));
					}
				}
			}
			cout << ans << endl;
		}
		else {
			int tmp = y / mid + 1;
			mid = tmp * mid;
			int x2, y2;
			x2 = x + mid - y;
			y2 = mid;
			ans = min(ans, lcm(x2, y2));
			cout << ans << endl;
		}
	}
	return 0;
} 
