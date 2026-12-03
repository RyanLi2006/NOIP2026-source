#include <bits/stdc++.h>
using namespace std;
#define int long long

int gcd(int x, int y){
	return (y == 0 ? x : gcd(y, x % y));
}


signed main(){
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	int c, T;
	cin >> c >> T;
	while(T--){
		int a, b;
		cin >> a >> b;
		int ans = a * b / gcd(a, b);
		if (c <= 9){
			for (int i = 1; i <= 1000; i++){
				ans = min(ans, (a + i) * (b + i) / gcd(a + i, b + i));
			}
			cout << ans << endl;
		}
		else if (c <= 12) cout << a * b << endl;
		else if (c <= 15){
			for (int i = 1; i <= 2 * abs(a - b); i++){
				ans = min(ans, (a + i) * (b + i) / gcd(a + i, b + i));
			}
			cout << ans << endl;
		}
		else if (c <= 18){
			int p = abs(a - b);
//			if (a % p == b % p) ans = min(ans, (a - a % p + p) * (b - b % p + p) / p);
			ans = min(ans, (a - a % p + p) * (b - b % p + p) / p);
			cout << ans << endl;
		}
		else{
			continue;//can use yinzi
		}
	}
	return 0;
}
