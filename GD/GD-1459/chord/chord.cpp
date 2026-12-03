#include <bits/stdc++.h>
using namespace std;

#define int long long

int C, t;
int lcm(int a, int b) {
	return a / __gcd(a, b) * b;
}
int cceil(int a, int b) {
	if(a % b == 0) {
		return a / b;
	} else {
		return a / b + 1;
	}
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin >> C >> t;
	while(t--) {
		int a, b;
		cin >> a >> b;
		if(a > b) {
			swap(a, b);
		}
		int c = b - a;
		int ans = 1e18;
		
		if(c == 0) {
			cout << a << "\n";
			continue;
		} else if(c >= a) {
			vector<int> y;
			
			for(int i = 1;i * i <= c;i++) {
				if(c % i == 0) {
					y.push_back(i);
					if(i != c / i)
						y.push_back(c / i);
				}
			}
			
			for(auto i:y) {
				if(i >= a) {
					int x = i - a;
					ans = min(ans, lcm(a + x, b + x));
				}
			}
		} else {
			int h = cceil(a, c);
			
			int x = h * c - a;
			ans = min(ans, lcm(a + x, b + x));
		}
		cout << ans << "\n";
	}
	return 0;
} 
