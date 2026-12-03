#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5 + 5, inf = 1e18;
int C, T, a, b;
int gcd(int a, int b){
	if (!b){
		return a;
	}
	return gcd(b, a % b);
}
int lcm(int a, int b){
	return (int)a * b / gcd(a, b);
}
void solve(){
	cin >> a >> b;
	if (a < b)swap(a, b);
	if (a % b == 0){
		cout << a <<"\n";
		return;
	}
	int ans = inf;
	if (!(16 <= C && C <= 18)){
		for (int i = (a - b) / b; i >= 1; --i){
			if ((a - b) % i != 0)continue;
			int y = (a - b) / i;
			if (y >= b){
				int x = y - b;
				ans = min(ans, lcm(a + x, b + x));
				break;
			}
		}
	} else {
		if (a - b >= b){
			int x = a - b - b;
			ans = min(ans, lcm(a + x, b + x));
		} 
	}
	for (int i = b / (a - b); ; ++i){
		int x = (a - b) * i;
		if (x >= b){
			ans = min(ans, lcm(a + x - b, x));
			break;
		}
	}
	cout << ans <<"\n";
}
signed main(){
	cin.tie(0)->sync_with_stdio(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin >> C >> T;
	while (T--){
		solve();
	}
	return 0; 
} 
/*
1 1
900000001 999999991

99999899
99999990
10999998900
1099999890
 999999900
*/
