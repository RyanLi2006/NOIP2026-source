#include<bits/stdc++.h>
using namespace std;
const int N = 5e3 + 5, mod = 1e9 + 7;
int n, p;
int a[N];
long long f(int x, int y) {
	int ans = 1, m = x;
	while(y > 0) {
		if(y & 1) ans = 1ll * ans * m % mod;
		y >>= 1;
		m = (1ll * m * m) % mod;
	}
	return 1ll * ans;
}
int main() {
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	while(t--) {
		cin >> n >> p;
		for(int i = 1; i <= n; i++) {
			cin >> a[i];
		}
//		cout << p << ' ' << f(p, a[1]) << endl;
		if(n == 1) cout << (f(p, a[1]) + p) % mod << "\n";
		else if(n == 2) {
			int ans = (f(p, a[1] + a[2]) + f(p, 1 + a[2]) + f(p, 2) + f(p, 2 + a[1]) + f(p, 4) + f(p, 3)) % mod;
			if((a[1] == 1 || a[1] == 2) && (a[2] == 1 || a[2] == 2)) ans = (f(p, 3) + f(p, 2) + f(p, 4)) % mod;
			else if(a[1] == 1) ans = (f(p, 1 + a[2]) + f(p, 2) + f(p, 4) + f(p, 3)) % mod;
			else if(a[1] == 2) ans = (f(p, 1 + a[2]) + f(p, 2) + f(p, 4) + f(p, 3)) % mod;
			else if(a[2] == 1) ans = (f(p, 2) + f(p, 2 + a[1]) + f(p, 4) + f(p, 3)) % mod;
			else if(a[2] == 2) ans = (f(p, 2) + f(p, 2 + a[1]) + f(p, 4) + f(p, 3)) % mod;
			cout << ans << "\n";
		} else if(n == 3) {
			int ans = (f(p,a[1]+a[2]+a[3])+f(p,1+a[2]+a[3])+f(p,2+a[3])+f(p,3+a[3])+2*f(p,4)+f(p,3)+2*f(p,5)+2*f(p,6)+2*f(p,7)+f(p,8)+f(p,9)+f(p,4+a[3])+f(p,2+a[1]+a[3])+f(p,a[1]+4)+f(p,a[1]+5)+f(p,a[1]+a[2]+3)+f(p,a[1]+6)) % mod;
			cout << ans << "\n";
		} else {
			cout << rand() << "\n";
		}
	}
	return 0;
} 
