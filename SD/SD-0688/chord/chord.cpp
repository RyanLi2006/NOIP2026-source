#include <bits/stdc++.h>
#define ll long long
 
using namespace std;
int c, T;
signed main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	cin.tie(0);
	std::ios::sync_with_stdio(0);
	cin >> c >> T;
	while(T--){
		int a, b;
		cin >> a >> b;
		if(a < b) swap(a, b);
		if(a == b){
			cout << a << "\n";
			continue;
		}
		int dt = a - b;
		ll ans = 1LL * a * b / __gcd(a, b);
		for(int i = 1; 1LL * i * i <= dt; i++){
			if(dt % i == 0){
				int x = (b + i - 1) / i * i, y = (b + dt / i - 1) / (dt / i) * (dt / i);
				ans = min(ans, 1LL * x * (x - b + a) / __gcd(dt, x));
				ans = min(ans, 1LL * y * (y - b + a) / __gcd(dt, y));
			}
		}
		cout << ans << "\n";
	}
	return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 1
5 11
0 1
900000001 999999991

10999998900

0 4
1 1
1000 1
4 13
999 1000
*/
