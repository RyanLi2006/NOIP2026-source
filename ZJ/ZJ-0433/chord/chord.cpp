#include <bits/stdc++.h>
using namespace std;
#define int unsigned long long
const int N = 50;
int c, t, tot, l[N], a, b;
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	std::ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	cin >> c >> t;
	while(t --) {
		cin >> a >> b;
		if(a == b) {
			cout << a << "\n";
			continue;
		}
		int minn = a * b / __gcd(a, b);
		if(a > b) swap(a, b);
		int x = b - a;
		tot = 0;
		
//		cout << x << "\n";
		for(int i = 2; i <= sqrt(x); i ++) {
			while(x % i == 0) {
				x /= i;
				l[++ tot] = i;
			} 
		}
		if(x != 1) l[++ tot] = x;
		if(b - a == 1) {
			cout << a * b << "\n";
			continue;
		} 
		else if(x == b - a) {
			if(b - a >= a) {
				cout << min(minn, b - a + b - a) << "\n";
			}
			else {
				int o = (a - 1) / x + 1;
				cout << min(minn, o * x * (o + 1) * x / __gcd(o * x, (o + 1) * x)) << "\n";
			}
			
		}
		else {
//			cout << "##" << tot << "\n";
			for(int i = 1; i < (1 << tot); i ++) {
				int sum = 1;
				for(int j = 1; j <= tot; j ++) if(i & (1 << j - 1)) sum *= l[j];
				if(sum >= a) minn = min(minn, sum + b - a);
				else {
					int o = (a - 1) / sum + 1, xx = b - a;
					minn = min(minn, o * xx * (o + 1) * xx / __gcd(o * xx, (o + 1) * xx));
				} 
				
			}
			
			cout << minn << "\n";
		}
	}
	
	return 0;
}