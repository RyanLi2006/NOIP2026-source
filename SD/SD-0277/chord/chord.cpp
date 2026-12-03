#include<bits/stdc++.h>
using namespace std;
#define int long long

const int inf = 1e18;

int gcd(int a, int b){
	if(b == 0) return a;
	return gcd(b, a % b);
}

int lcm(int a, int b){
	return(a * b / gcd(a, b));
}

signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c, T;
	cin >> c >> T;
	while(T--){
		int a, b;
		cin >> a >> b;
		if(a < b) swap(a, b);
		if(a % b == 0){
			cout << a << '\n';
			continue;
		}
		if(a <= 2000){
			int ans = lcm(a, b);
			int up = ans - a;
			for(int x = 1;x <= up;x++){
				ans = min(ans, lcm(a + x, b + x));
			}
			cout << ans << '\n';
			continue;
		}
		if(a == b + 1){
			cout << lcm(a, b) << '\n';
			continue;
		}
		int d = a - b;
		int k = a / d;
		int sq = sqrt(d), prime = -1;
		for(int i = 1;i <= sq;i++){
			if(d % i == 0){
				if(d / i >= b && d * (i + 1) / i >= a) prime = i;
			}
		}
		int ans = min(lcm(a, b), k * (k + 1) * d);
		if(prime != -1) ans = min(ans, d * (prime + 1) / prime);
		cout << ans << '\n';
	}
	return 0;
}
