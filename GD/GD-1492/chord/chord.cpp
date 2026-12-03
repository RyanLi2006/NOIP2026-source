#include<bits/stdc++.h>
#define int long long

using namespace std;

int c, t;
int a, b;

inline int read() {
	int x = 0;
	char ch = getchar();
	
	while(ch < '0' || ch > '9') {
		ch = getchar();
	}
	
	while(ch <= '9' && ch >= '0') {
		x = (x << 1) + (x << 3) + ch - 48;
		ch = getchar();
	}
	
	return x;
}

signed main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	while(t --) {
		a = read(), b = read();
		
		if(a > b) swap(a, b);

		if(c >= 19) {
			if(b % a == 0) {
				cout << b << '\n';
				continue;
			}
			
			int x = b - a;
			int k = 1;
			int ans = 0;
			
			while(a * k <= x) {
				if((x - a * k) % k == 0) {
					ans = (x - a * k) / k;
				}
				k ++;
			}
			
			a += ans;
			b += ans;
			cout << a * b / __gcd(a, b) << '\n';
		} else if(c >= 16 && c <= 18) {
			int k = b - a, ans = 1e18;
			for(int i = (a + k - 1) / k * k; i <= b; i += k) {
				int x = i;
				int y = i - a + b;
				
//				cout << i << ' ' << x << ' ' << y << '\n';
				
				if(ans < x * y / __gcd(x, y)) {
					break;
				}
				ans = x * y / __gcd(x, y);
			}
			
			cout << ans << '\n';
		} else {
			int k = b - a, ans = 1e18;
			for(int i = 0; i <= k; i ++) {
				int x = a + i;
				int y = b + i;
				
				ans = min(ans, x * y / __gcd(x, y));
			}
			
			cout << ans << '\n';
		}
	}
	return 0;
} 

/*
0 1
900000001 999999991
*/
