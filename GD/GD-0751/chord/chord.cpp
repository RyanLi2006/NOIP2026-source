#include<bits/stdc++.h>
#define int long long
using namespace std;
bool duan(int num) {
	for(int i = 2;i <= (int)(sqrt(num))+ 1;i ++) {
		if(num % i == 0) return false;
	} 
	return true;
}
signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr); cout.tie(nullptr);
	int c, T; cin >> c >> T;
	while(T --) {
		int a, b; cin >> a >> b;
		if(a < b) swap(a, b);
		if(a % b == 0) cout << a << endl;
		else if(a - b == 1) cout << a * b << endl;
		else if(a <= 2000) {
			int ans = INT_MAX;
			for(int x = 0;x <= a;x ++) {
				ans = min(ans, (a + x) * (b + x) / __gcd(a + x, b + x));
			}	
			cout << ans << endl;
		} else {
			int num = a - b;
			if(duan(num)) {
				if(b % num != 0) {
					int shu = (b / num) + 1;
					int x = shu * num - b;
					a += x, b += x;
				}
				cout << a * b / num << endl;
			} else {
				int num = a - b;
				for(int i = 2;i <= sqrt(num) + 1;i ++) {
					if(num / i < b) break;
					while(num / i >= b && num % i == 0) num /= i;
				}
				if(b % num != 0) {
					int shu = (b / num) + 1;
					int x = shu * num - b;
					a += x, b += x;
				}
			
			//	cout << a << " " << b << endl;
				cout << a * b / num << endl;
			}
		}
	}
	return 0;
} 
