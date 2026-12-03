#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int inf = 2e18;
int c, t;
int a, b, ans;
int gcd(int x, int y){
	if (!y) return x;
	return gcd(y, x % y);
}
int lcm(int x, int y){
	return x / gcd(x, y) * y;
}
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out","w", stdout);
	ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
	cin >> c >> t;
	while (t--){
		cin >> a >> b;
		ans = inf;
		if (a < b) swap(a, b);
		if (a == b){
			cout << a << '\n';
			continue;
		}
		if (a - b < b){
			int d = a - b;
			int tmp = (a + d - 1) / d;
			int ansa = d * tmp, ansb = ansa - d;
			ans = lcm(ansa, ansb);
			cout << ans << '\n';
		}else{
			int d = a - b, ansb = inf, ansa = 0;
			for (int i = 1; i * i <= d; i++){
				if (d % i == 0){
					if (i >= b) ansb = min(ansb, i);
					if (d / i >= b) ansb = min(ansb, d / i); 
				}
			}
			ansa = a + (ansb - b);
			ans = lcm(ansa, ansb);
			cout << ans << '\n';
		}
	}
}
