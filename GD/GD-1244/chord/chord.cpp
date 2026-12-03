#include <bits/stdc++.h>
using namespace std;

typedef long long LL;
typedef pair<int, int> PII; 

LL x, y, ans = 5e18;

LL gcd(LL a, LL b) {
	if(!b) return a;
	return gcd(b, a % b);
}

void deal(LL i) {
	LL k = x / i;
	if(x % i != 0) ++k;
	
	LL upx = k * i;
	LL upy = y + (upx - x);
	LL GCD = gcd(upx, upy);
	
	ans = min(ans, (upx / GCD) * upy);
}

void solve() {
	ans = 5e18;
	
	cin >> x >> y;
	if(x > y) swap(x, y);
	LL d = y - x;
	
	if(d == 0) {
		cout << y << "\n";
		return ;
	}

	for(LL i=1; i<=d/i; i++) {
		if(d % i == 0) {
//			cout << d/i << "\n";
			
			deal(i);
//			cout << ans << "\n";
			deal(d / i);
//			cout << ans << "\n";
		}
	}
	cout << ans << "\n";
}

int main() {
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c, T = 0;
	cin >> c >> T;
	while(T--) {
		solve();
	}
	return 0;
} 
