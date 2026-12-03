#include <bits/stdc++.h>
using namespace std;

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	
//	exgcd? 
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, t;
	cin >> c >> t;
	
	while (t --) {
		unsigned long long a, b, ans;
		cin >> a >> b;
		
		if (a == b) {
			cout << a << endl;
			continue; 
		}
		
		if (a < b) swap(a, b);
		if (b == 1) {
			cout << a << endl;
			continue;
		}
		
		ans = a * b / __gcd(a, b);
		
		for (int i = 2; i <= a / b + 10; i ++) {
			if (a < i * b || (a - i * b) % (i - 1)) continue;
			int x = (a - i * b) / (i - 1);
			ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
//				cout << i << endl;
		}
		cout << ans << "\n";
	}
}

// 以此纪念我稀烂的4年oi生涯
// 我真是没救了 （？ 
// 2626.11.28 12:33 AFO
